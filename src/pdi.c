/* PDI (Picture Description Instructions, opcodes 128-159) handlers of TurShow 1.05.
 *
 * Ported from the disassembly of TURSHOW.EXE segment 10fd after undoing Turbo Pascal's
 * 8087-emulator encoding (tools/patch_fpu.py, tools/fpu_listing.py). Names follow the
 * original globals by DS offset; see pdi_state_t in naplps.h and docs/handlers.md.
 *
 * Operand bytes accumulate in the Pascal string at DS:0ad2 (here ctx->operand_buf /
 * operand_buf_len). A handler is called from T4 with each operand byte (DS:226a = the
 * byte) and from T1 with 0 when the next non-operand byte ends the command.
 *
 * Coordinates are fractions decoded by FUN_10fd_0630 into [0,2). Screen mapping:
 *     x_px = round(x * maxx)              (maxx = 639)
 *     y_px = maxy - round(y * maxy/0.78)  (maxy = 479; TurShow's unit screen is 1 x 0.78)
 * round() is FISTP with the default x87 mode: round half to even (lrint).
 */
#include "naplps.h"
#include "render.h"
#include <math.h>
#include <string.h>
#include <stdlib.h>

#include "pdi_internal.h"

#define P (&ctx->pdi)

#include <stdio.h>
static int pdi_trace = -1;
#define TRACE(...) do { if (pdi_trace < 0) pdi_trace = getenv("PDI_TRACE") != NULL; \
                        if (pdi_trace) fprintf(stderr, __VA_ARGS__); } while (0)

/* 10fd:1511 / 10fd:1642: the 80-bit constants pi and 2*pi. */
#define PI_EXT 3.14159265358979323846

/* DS:0082, the Real48 typed constant 0.78 (bytes 80 e1 7a 14 ae 47). */
const double R0082 = 0.7799999999997453;

/* ---------- numeric helpers ---------- */

/* Round a double to Real48 precision (40-bit significand), as storing to a Real does. */
double pdi_r48(double v) {
    if (v == 0.0) return 0.0;
    int e;
    double m = frexp(v, &e);           /* 0.5 <= |m| < 1 */
    m = rint(m * 1099511627776.0) / 1099511627776.0;   /* 2^40 */
    return ldexp(m, e);
}

int pdi_fround(double v) { return (int)(short)lrint(v); }   /* FISTP, used as 16-bit */

/* FUN_10fd_0630(buf, hi, lo, scale): for each byte, bits hi-1 .. lo-1 (MSB first) add
 * successively halved fractions of scale. */
static double decode(const uint8_t *buf, int len, int hi, int lo, double scale) {
    double val = 0.0;
    for (int i = 0; i < len; i++) {
        int mask = 1 << hi;
        for (int j = hi; j >= lo; j--) {
            scale = pdi_r48(scale / 2.0);
            mask >>= 1;
            if ((buf[i] & mask) == mask) val = pdi_r48(val + scale);
        }
    }
    return val;
}

/* Copy(ad2, index, count) then decode X (bits 5-3) or Y (bits 2-0) with scale 2.0. */
static double coord_x(naplps_ctx_t *ctx, int index, int count) {
    int start = index - 1, n = count;
    if (start > ctx->operand_buf_len) start = ctx->operand_buf_len;
    if (start + n > ctx->operand_buf_len) n = ctx->operand_buf_len - start;
    return decode(ctx->operand_buf + start, n < 0 ? 0 : n, 6, 4, 2.0);
}
static double coord_y(naplps_ctx_t *ctx, int index, int count) {
    int start = index - 1, n = count;
    if (start > ctx->operand_buf_len) start = ctx->operand_buf_len;
    if (start + n > ctx->operand_buf_len) n = ctx->operand_buf_len - start;
    return decode(ctx->operand_buf + start, n < 0 ? 0 : n, 3, 1, 2.0);
}

/* "if v > 1.5 then v := v - 2.0" - the fold every PDI handler but DOMAIN applies. */
static double wrap(double v) { return v > 1.5 ? pdi_r48(v - 2.0) : v; }

static int px_x(naplps_ctx_t *ctx, double x) { return pdi_fround(x * P->maxx); }
static int px_ly(naplps_ctx_t *ctx, double y) { return pdi_fround(y * P->yscale); }  /* logical y */

/* str := str + chr(DS:226a) */
void pdi_append(naplps_ctx_t *ctx, uint8_t b) {
    if (ctx->operand_buf_len < 255) {
        ctx->operand_buf[ctx->operand_buf_len++] = b;
        ctx->operand_buf[ctx->operand_buf_len] = 0;
    }
}

void pdi_end_command(naplps_ctx_t *ctx) {
    ctx->current_opcode = 0;          /* DS:2266 */
    ctx->operand_buf_len = 0;         /* DS:0ad2 */
    ctx->operand_buf[0] = 0;
}

void pdi_clear_operands(naplps_ctx_t *ctx) {
    ctx->operand_buf_len = 0;
    ctx->operand_buf[0] = 0;
}

/* ---------- BGI stand-ins ---------- */

static void bgi_line(naplps_ctx_t *ctx, int x1, int y1, int x2, int y2, int color) {
    TRACE("LINE %d,%d %d,%d c=%d\n", x1, y1, x2, y2, color & 0x0f);
    render_line(ctx->fb, x1, y1, x2, y2, color & 0x0f);
}

static int cmp_int(const void *a, const void *b) {
    int d = *(const int *)a - *(const int *)b;
    return (d > 0) - (d < 0);
}

/* FillPoly(n, points), as the BGI driver does it. Fitted against TurShow in DOSBox to zero
 * differing pixels:
 * - each scan line y takes the edges with min(y0,y1) <= y < max(y0,y1); horizontal edges are
 *   skipped, and so is the closing edge in one degenerate case (below);
 * - an edge's crossing is x_top + (y - y_top)*(x_bot - x_top)/(y_bot - y_top) in integers,
 *   truncated toward zero and measured from its upper end point;
 * - the sorted crossings are filled pairwise, both ends included, in the fill colour;
 * - then the closed border is drawn in the current colour, unless that colour is 0: in
 *   colour 0 the border is left out. (TurShow's own text boxes grow by a pixel each way in
 *   colour 0 to make up for it.)
 * Rounding to nearest instead misses one pixel at a span end on about a third of the rows. */
void pdi_fillpoly(naplps_ctx_t *ctx, int n, const int *xs, const int *ys,
                         int fill_color, int line_color) {
    if (n < 2) return;
    TRACE("FILL %d", n);
    for (int i = 0; i < n; i++) TRACE(" %d,%d", xs[i], ys[i]);
    TRACE("\n");
    int miny = ys[0], maxy = ys[0];
    for (int i = 1; i < n; i++) {
        if (ys[i] < miny) miny = ys[i];
        if (ys[i] > maxy) maxy = ys[i];
    }
    if (miny < 0) miny = 0;
    if (maxy > FRAME_H - 1) maxy = FRAME_H - 1;
    /* The driver leaves out the closing edge (last -> first) when vertex n-2 equals vertex 0,
     * but only in a list without consecutive repeated points. Fitted against TurShow
     * (DOSBox tests T10-T12, MEMRA2, ELEPHNTS); it behaves as if the driver dropped repeated
     * points in place, kept the old count, and then tested slot n-2 for "already closed". */
    int closed = n >= 3 && xs[n - 2] == xs[0] && ys[n - 2] == ys[0];
    for (int i = 1; i < n && closed; i++)
        if (xs[i] == xs[i - 1] && ys[i] == ys[i - 1]) closed = 0;
    int *nodes = malloc(sizeof(int) * (size_t)(n + 1));
    for (int y = miny; y <= maxy; y++) {
        int k = 0;
        for (int i = closed ? 1 : 0, j = closed ? 0 : n - 1; i < n; j = i++) {
            int xt = xs[j], yt = ys[j], xb = xs[i], yb = ys[i];
            if (yt == yb) continue;
            if (yt > yb) { int t = xt; xt = xb; xb = t; t = yt; yt = yb; yb = t; }
            if (y >= yt && y < yb)
                nodes[k++] = xt + (int)((long)(y - yt) * (xb - xt) / (yb - yt));
        }
        qsort(nodes, (size_t)k, sizeof(int), cmp_int);
        for (int i = 0; i + 1 < k; i += 2) {
            int xa = nodes[i], xb = nodes[i + 1];
            if (xa < 0) xa = 0;
            if (xb > FRAME_W - 1) xb = FRAME_W - 1;
            for (int x = xa; x <= xb; x++) ctx->fb->data[y][x] = (pixel_t)(fill_color & 0x0f);
        }
    }
    free(nodes);
    for (int i = 0; i < n && (line_color & 0x0f) != 0; i++) {
        int j = (i + 1) % n;
        bgi_line(ctx, xs[i], ys[i], xs[j], ys[j], line_color);
    }
}

/* Opcodes whose outline uses DS:2242 when TEXTURE's highlight bit is set (filled forms). */
static int is_filled_opcode(int op) {
    return op == 141 || op == 143 || op == 145 || op == 147 || op == 149 || op == 151 || op == 155;
}

/* FUN_10fd_1289(x1, ly1, x2, ly2): a line in the logical pel. Logical y counts up from
 * the bottom (screen y = maxy - ly). A pel of 2+ pixels sweeps the pw x ph rectangle
 * (right of x, above y) along the line: a filled hexagon. */
static void draw_line_1289(naplps_ctx_t *ctx, int x1, int ly1, int x2, int ly2) {
    int hl = P->highlight && is_filled_opcode(ctx->current_opcode);
    int color = hl ? P->color2 : P->color;
    int sy1 = P->maxy - ly1, sy2 = P->maxy - ly2;
    if (P->pen_w < 2 && P->pen_h < 2) {
        bgi_line(ctx, x1, sy1, x2, sy2, color);
        return;
    }
    int pw = P->pen_w, ph = P->pen_h;
    TRACE("pen op=0x%02x pw=%d ph=%d color=%d c2=%d hl=%d pat=%d (%d,%d)-(%d,%d)\n", ctx->current_opcode, pw, ph,
          P->color, P->color2, hl, P->fill_pattern, x1, sy1, x2, sy2);
    /* The six vertices FUN_10fd_1289 builds (10fd:1310-14a7), by the unsigned order of the
     * end points. They are not always the convex hull of the two pen rectangles, and the
     * fill depends on their order. */
    int s1 = sy1, s2 = sy2, hx[6], hy[6], h = 6;
    int up = (uint16_t)ly1 > (uint16_t)ly2;
    if ((uint16_t)x1 <= (uint16_t)x2) {
        if (!up) {
            int X[6] = {x1, x1 + pw, x2 + pw, x2 + pw, x2,      x1};
            int Y[6] = {s1, s1,      s2,      s2 - ph, s2 - ph, s1 - ph};
            memcpy(hx, X, sizeof X); memcpy(hy, Y, sizeof Y);
        } else {
            int X[6] = {x1, x2, x2 + pw, x2 + pw, x1 + pw, x1};
            int Y[6] = {s1, s2, s2,      s2 - ph, s1 - ph, s1 - ph};
            memcpy(hx, X, sizeof X); memcpy(hy, Y, sizeof Y);
        }
    } else {
        if (!up) {
            int X[6] = {x1, x1 + pw, x1 + pw, x2 + pw, x2,      x2};
            int Y[6] = {s1, s1,      s1 - ph, s2 - ph, s2 - ph, s2};
            memcpy(hx, X, sizeof X); memcpy(hy, Y, sizeof Y);
        } else {
            int X[6] = {x1,      x2,      x2, x2 + pw, x1 + pw, x1 + pw};
            int Y[6] = {s1 - ph, s2 - ph, s2, s2,      s1,      s1 - ph};
            memcpy(hx, X, sizeof X); memcpy(hy, Y, sizeof Y);
        }
    }
    pdi_fillpoly(ctx, h, hx, hy, color, color);
}

/* Line between two drawing points (logical coordinates). */
static void line_points(naplps_ctx_t *ctx, double ax, double ay, double bx, double by) {
    draw_line_1289(ctx, px_x(ctx, ax), px_ly(ctx, ay), px_x(ctx, bx), px_ly(ctx, by));
}

/* The whole unit screen as the FIELD (DS:22a6..22bc = 0, 1.0, 0, 1.0). */
void pdi_field_default(naplps_ctx_t *ctx) {
    P->field_x0 = 0.0; P->field_x1 = 1.0;
    P->field_y0 = 0.0; P->field_y1 = 1.0;
}

/* FUN_10fd_11d1(color): fill the screen, home the text cursor. */
void pdi_clear_screen(naplps_ctx_t *ctx, int color) {
    TRACE("clear %d\n", color);
    for (int y = 0; y < FRAME_H; y++)
        memset(ctx->fb->data[y], color & 0x0f, FRAME_W);
    P->text_x = 0;
    P->text_y = P->cell_h;
    pdi_field_default(ctx);
    ctx->rst->cursor_x = 0;
    ctx->rst->cursor_y = 0;
}

/* 6-bit DAC value to the 8-bit value in the reference captures (DOSBox: v<<2 | v>>4). */
static uint8_t dac8(int v) { v &= 0x3f; return (uint8_t)((v << 2) | (v >> 4)); }

/* FUN_10fd_0000(color, r, g, b): set the DAC entry behind EGA palette register `color`. */
static void set_rgb_0000(naplps_ctx_t *ctx, int color, int r, int g, int b) {
    color &= 0x0f;
    ctx->fb->palette[color][0] = dac8(r);
    ctx->fb->palette[color][1] = dac8(g);
    ctx->fb->palette[color][2] = dac8(b);
}

/* FUN_10fd_0920: the NAPLPS default colour map. Colours 0..n/2-1 are a grey ramp
 * (i/(n/2)*63); n/2..n-1 a hue wheel in 360/(n/2) degree steps. */
static void default_colour_map_0920(naplps_ctx_t *ctx) {
    if (P->ncolors < 16) return;
    int half = P->ncolors >> 1;
    for (int i = 0; i <= half - 1; i++) {
        int v = pdi_fround((double)i * 1.0 / ((double)P->ncolors / 2.0) * 63.0);
        P->dac[i][0] = P->dac[i][1] = P->dac[i][2] = (uint8_t)v;
        set_rgb_0000(ctx, i, v, v, v);
    }
    for (int i = 0; i <= half - 1; i++) {
        double h = pdi_r48((double)i / (double)half * 360.0);
        int c = i + half, r = 0, g = 0, b = 0;
        if (h >= 300.0 || h < 60.0) {
            b = 63;
            if (h < 180.0) { r = pdi_fround(h / 60.0 * 63.0); g = 0; }
            else { g = pdi_fround(-(h - 360.0) / 60.0 * 63.0); r = 0; }
        } else if (h >= 60.0 && h < 180.0) {
            r = 63;
            if (h < 120.0) { b = pdi_fround(-(h - 120.0) / 60.0 * 63.0); g = 0; }
            else { g = pdi_fround((h - 120.0) / 60.0 * 63.0); b = 0; }
        } else {
            g = 63;
            if (h < 240.0) { r = pdi_fround(-(h - 240.0) / 60.0 * 63.0); b = 0; }
            else { b = pdi_fround((h - 240.0) / 60.0 * 63.0); r = 0; }
        }
        P->dac[c][0] = (uint8_t)r; P->dac[c][1] = (uint8_t)g; P->dac[c][2] = (uint8_t)b;
        set_rgb_0000(ctx, c, r, g, b);
    }
}

/* FUN_10fd_083f: text attributes back to their defaults. */

/* Text cursor <- drawing point (inline 10fd:a6b6 and the POINT SET handlers). */
static void text_from_point(naplps_ctx_t *ctx) {
    if (P->text_attr[4] == 0 || P->text_attr[4] == 2) {
        P->text_x = (uint16_t)pdi_fround(P->cur_x * P->maxx);
        P->text_y = (uint16_t)(P->maxy - pdi_fround(P->cur_y * P->yscale));
    }
}

void pdi_init(naplps_ctx_t *ctx) {
    memset(P, 0, sizeof(*P));
    P->maxx = FRAME_W - 1;
    P->maxy = FRAME_H - 1;
    P->ncolors = 16;
    /* 10fd:0f53: DS:22ca = 1.0 / R0082 * maxy */
    P->yscale = pdi_r48(1.0 / R0082 * (double)P->maxy);
    P->color = 7;               /* 10fd:0f4d */
    /* FUN_10fd_0893 */
    P->svl = 1;
    P->mvl = 3;
    P->color_mode = 0;
    P->fill_pattern = 1;
    P->highlight = 0;
    P->pen_w = P->pen_h = 0;    /* DS:2248/224a = 0 */
    default_colour_map_0920(ctx);
    text_defaults_083f(ctx);
    P->color2 = 0;
    P->text_x = 0;
    P->text_y = P->cell_h + 1;
    pdi_field_default(ctx);
}

/* ---------- handlers ---------- */

/* 128 RESET (T4 and T1) */
void fun_10fd_341c(naplps_ctx_t *ctx, uint8_t byte) {
    if (ctx->operand_buf_len == 2 || byte == 0) {
        while (ctx->operand_buf_len < 2) pdi_append(ctx, 0);   /* pad with the CS:341a string */
        int b = (ctx->operand_buf[0] >> 3) & 7;
        if (b == 1 || b == 7) pdi_clear_screen(ctx, 0);
        else if (b == 2 || b == 5 || b == 6) pdi_clear_screen(ctx, P->color);
        int c = (ctx->operand_buf[0] >> 1) & 3;
        if (c == 1) {
            P->color_mode = 0;
        } else if (c == 2) {
            if (P->color_mode == 0) P->color = 7;
            P->color_mode = 1;
            default_colour_map_0920(ctx);
        } else if (c == 3) {
            P->color_mode = 1;
            default_colour_map_0920(ctx);
            P->color = 7;
        }
        if (ctx->operand_buf[1] & 1) text_defaults_083f(ctx);
        if (ctx->operand_buf[1] & 2) P->blink_count = 0;
        pdi_end_command(ctx);
    } else {
        pdi_append(ctx, byte);
    }
}

/* 129 DOMAIN */
void fun_10fd_3557(naplps_ctx_t *ctx, uint8_t byte) {
    if (ctx->operand_buf_len != 0) {
        P->mvl = ((ctx->operand_buf[0] & 0x1c) >> 2) + 1;
        P->svl = (ctx->operand_buf[0] & 3) + 1;
    }
    if (ctx->operand_buf_len < P->mvl + 1 && byte != 0) {
        pdi_append(ctx, byte);
        return;
    }
    double x = coord_x(ctx, 2, P->mvl);
    if (x > 1.0) x = pdi_r48(x - 2.0);
    if (P->maxx < 400) P->pen_w = pdi_fround(x * P->maxx + 0.26);
    else P->pen_w = pdi_fround(x * P->maxx);
    if (P->pen_w == 0) P->pen_w = 1;
    P->pel_x = x;
    double y = coord_y(ctx, 2, P->mvl);
    if (y > 1.0) y = pdi_r48(y - 2.0);
    P->pen_h = pdi_fround(y * P->yscale);
    if (P->pen_h == 0) P->pen_h = 1;
    P->pel_y = y;
    pdi_end_command(ctx);
}

/* 130 TEXT */
void fun_10fd_37bb(naplps_ctx_t *ctx, uint8_t byte) {
    if (ctx->operand_buf_len < P->mvl + 2 && byte != 0) {
        pdi_append(ctx, byte);
        return;
    }
    if (ctx->operand_buf_len != 0) {
        P->text_attr[0] = ctx->operand_buf[0] & 3;
        P->text_attr[1] = (ctx->operand_buf[0] >> 2) & 3;
        P->text_attr[2] = (ctx->operand_buf[0] >> 4) & 3;
    }
    if (ctx->operand_buf_len > 1) {
        P->text_attr[3] = ctx->operand_buf[1] & 3;
        P->text_attr[4] = (ctx->operand_buf[1] >> 2) & 3;
        P->text_226e = (ctx->operand_buf[1] >> 4) & 3;
    }
    if (ctx->operand_buf_len >= P->mvl + 2) {
        P->cell_w = pdi_fround(coord_x(ctx, 3, P->mvl) * P->maxx);
        P->cell_h = pdi_fround(coord_y(ctx, 3, P->mvl) * P->yscale);
    }
    text_select_font_077f(ctx);
    pdi_end_command(ctx);
}

/* 131 TEXTURE */
void fun_10fd_3942(naplps_ctx_t *ctx, uint8_t byte) {
    if (ctx->operand_buf_len < P->mvl + 1 && byte != 0) {
        pdi_append(ctx, byte);
        return;
    }
    if (ctx->operand_buf_len == 0) pdi_append(ctx, 0);   /* ad2 := CS:3940 = #0 */
    P->highlight = (ctx->operand_buf[0] & 4) == 4;
    pdi_clear_operands(ctx);
    ctx->current_opcode = 0;
}

/* 132 POINT SET ABS: one point, then the command ends. */
void fun_10fd_39d6(naplps_ctx_t *ctx, uint8_t byte) {
    pdi_append(ctx, byte);
    if (ctx->operand_buf_len < P->mvl) return;
    P->cur_x = wrap(coord_x(ctx, 1, P->mvl));
    P->cur_y = wrap(coord_y(ctx, 1, P->mvl));
    text_from_point(ctx);
    P->pt_x = P->cur_x;
    P->pt_y = P->cur_y;
    pdi_end_command(ctx);
}

/* 133 POINT SET REL */
void fun_10fd_3bce(naplps_ctx_t *ctx, uint8_t byte) {
    pdi_append(ctx, byte);
    if (ctx->operand_buf_len < P->mvl) return;
    P->cur_x = wrap(pdi_r48(P->pt_x + coord_x(ctx, 1, P->mvl)));
    P->cur_y = wrap(pdi_r48(P->pt_y + coord_y(ctx, 1, P->mvl)));
    text_from_point(ctx);
    P->pt_x = P->cur_x;
    P->pt_y = P->cur_y;
    pdi_end_command(ctx);
}

/* 134 POINT ABS: plot each point. */
void fun_10fd_3e00(naplps_ctx_t *ctx, uint8_t byte) {
    pdi_append(ctx, byte);
    if (ctx->operand_buf_len < P->mvl) return;
    P->cur_x = wrap(coord_x(ctx, 1, P->mvl));
    P->cur_y = wrap(coord_y(ctx, 1, P->mvl));
    line_points(ctx, P->cur_x, P->cur_y, P->cur_x, P->cur_y);
    P->pt_x = P->cur_x;
    P->pt_y = P->cur_y;
    pdi_clear_operands(ctx);
}

/* 135 POINT REL */
void fun_10fd_402f(naplps_ctx_t *ctx, uint8_t byte) {
    pdi_append(ctx, byte);
    if (ctx->operand_buf_len < P->mvl) return;
    P->cur_x = wrap(pdi_r48(P->pt_x + coord_x(ctx, 1, P->mvl)));
    P->cur_y = wrap(pdi_r48(P->pt_y + coord_y(ctx, 1, P->mvl)));
    line_points(ctx, P->cur_x, P->cur_y, P->cur_x, P->cur_y);
    P->pt_x = P->cur_x;
    P->pt_y = P->cur_y;
    pdi_clear_operands(ctx);
}

/* 136 LINE ABS: a polyline from the drawing point; absolute points are not folded. */
void fun_10fd_4290(naplps_ctx_t *ctx, uint8_t byte) {
    pdi_append(ctx, byte);
    if (ctx->operand_buf_len != P->mvl) return;
    P->cur_x = coord_x(ctx, 1, P->mvl);
    P->cur_y = coord_y(ctx, 1, P->mvl);
    line_points(ctx, P->pt_x, P->pt_y, P->cur_x, P->cur_y);
    P->pt_x = P->cur_x;
    P->pt_y = P->cur_y;
    pdi_clear_operands(ctx);
}

/* 137 LINE REL */
void fun_10fd_442f(naplps_ctx_t *ctx, uint8_t byte) {
    pdi_append(ctx, byte);
    if (ctx->operand_buf_len != P->mvl) return;
    P->cur_x = wrap(pdi_r48(P->pt_x + coord_x(ctx, 1, P->mvl)));
    P->cur_y = wrap(pdi_r48(P->pt_y + coord_y(ctx, 1, P->mvl)));
    line_points(ctx, P->pt_x, P->pt_y, P->cur_x, P->cur_y);
    P->pt_x = P->cur_x;
    P->pt_y = P->cur_y;
    pdi_clear_operands(ctx);
}

/* 138 SET & LINE ABS: independent segments, start folded, end not. */
void fun_10fd_4698(naplps_ctx_t *ctx, uint8_t byte) {
    pdi_append(ctx, byte);
    if (ctx->operand_buf_len != 2 * P->mvl) return;
    P->pt_x = wrap(coord_x(ctx, 1, P->mvl));
    P->pt_y = wrap(coord_y(ctx, 1, P->mvl));
    P->cur_x = coord_x(ctx, P->mvl + 1, 2 * P->mvl);
    P->cur_y = coord_y(ctx, P->mvl + 1, 2 * P->mvl);
    line_points(ctx, P->pt_x, P->pt_y, P->cur_x, P->cur_y);
    P->pt_x = P->cur_x;
    P->pt_y = P->cur_y;
    pdi_clear_operands(ctx);
}

/* 139 SET & LINE REL: start absolute (not folded), end = fold(start + delta). */
void fun_10fd_494c(naplps_ctx_t *ctx, uint8_t byte) {
    pdi_append(ctx, byte);
    if (ctx->operand_buf_len != 2 * P->mvl) return;
    P->pt_x = coord_x(ctx, 1, P->mvl);
    P->pt_y = coord_y(ctx, 1, P->mvl);
    P->cur_x = wrap(pdi_r48(P->pt_x + coord_x(ctx, P->mvl + 1, 2 * P->mvl)));
    P->cur_y = wrap(pdi_r48(P->pt_y + coord_y(ctx, P->mvl + 1, 2 * P->mvl)));
    line_points(ctx, P->pt_x, P->pt_y, P->cur_x, P->cur_y);
    P->pt_x = P->cur_x;
    P->pt_y = P->cur_y;
    pdi_clear_operands(ctx);
}

/* RECT body shared by 144-147: corner = drawing point, opposite = fold(corner + delta).
 * Vertices (screen y): (Px,Py) (Px,Qy) (Qx,Qy) (Qx,Py). Afterwards only X advances. */
static void rect_draw(naplps_ctx_t *ctx, double dx, double dy, int filled) {
    P->cur_x = wrap(pdi_r48(P->pt_x + dx));
    P->cur_y = wrap(pdi_r48(P->pt_y + dy));
    TRACE("rect filled=%d color=%d (%.4f,%.4f)-(%.4f,%.4f)\n", filled, P->color, P->pt_x, P->pt_y, P->cur_x, P->cur_y);
    int x1 = px_x(ctx, P->pt_x);
    int y1 = P->maxy - px_ly(ctx, P->pt_y);
    int y2 = P->maxy - px_ly(ctx, P->cur_y);
    int x2 = px_x(ctx, P->cur_x);
    int vx[4] = {x1, x1, x2, x2};
    int vy[4] = {y1, y2, y2, y1};
    if (filled)
        pdi_fillpoly(ctx, 4, vx, vy, P->color, P->color);
    for (int i = 1; i < 4; i++)
        draw_line_1289(ctx, vx[i - 1], P->maxy - vy[i - 1], vx[i], P->maxy - vy[i]);
    draw_line_1289(ctx, vx[0], P->maxy - vy[0], vx[3], P->maxy - vy[3]);
    P->cur_y = P->pt_y;
    P->pt_x = P->cur_x;
}

/* 144 RECT, 145 RECT filled */
void fun_10fd_6229(naplps_ctx_t *ctx, uint8_t byte) {
    pdi_append(ctx, byte);
    if (ctx->operand_buf_len != P->mvl) return;
    rect_draw(ctx, coord_x(ctx, 1, P->mvl), coord_y(ctx, 1, P->mvl), 0);
    pdi_clear_operands(ctx);
}
void fun_10fd_656a(naplps_ctx_t *ctx, uint8_t byte) {
    pdi_append(ctx, byte);
    if (ctx->operand_buf_len != P->mvl) return;
    rect_draw(ctx, coord_x(ctx, 1, P->mvl), coord_y(ctx, 1, P->mvl), 1);
    pdi_clear_operands(ctx);
}

/* 146 SET & RECT, 147 SET & RECT filled: corner absolute (folded), then delta. */
static void set_rect(naplps_ctx_t *ctx, uint8_t byte, int filled) {
    pdi_append(ctx, byte);
    if (ctx->operand_buf_len != 2 * P->mvl) return;
    P->pt_x = wrap(coord_x(ctx, 1, P->mvl));
    P->pt_y = wrap(coord_y(ctx, 1, P->mvl));
    rect_draw(ctx, coord_x(ctx, P->mvl + 1, 2 * P->mvl), coord_y(ctx, P->mvl + 1, 2 * P->mvl), filled);
    pdi_clear_operands(ctx);
}
void fun_10fd_68d1(naplps_ctx_t *ctx, uint8_t byte) { set_rect(ctx, byte, 0); }
void fun_10fd_6d27(naplps_ctx_t *ctx, uint8_t byte) { set_rect(ctx, byte, 1); }

/* POLY vertex list (DS:1282, 1-based) */
static void poly_add(naplps_ctx_t *ctx, double x, double y) {
    if (P->nverts >= PDI_MAX_VERTS) return;
    P->nverts++;
    P->vx[P->nverts] = px_x(ctx, x);
    P->vy[P->nverts] = P->maxy - px_ly(ctx, y);
}

/* 148/149 POLY: the first vertex is the drawing point, the rest relative. */
static void poly_operand(naplps_ctx_t *ctx, uint8_t byte) {
    pdi_append(ctx, byte);
    if (ctx->operand_buf_len < P->mvl) return;
    P->cur_x = wrap(pdi_r48(P->pt_x + coord_x(ctx, 1, P->mvl)));
    P->cur_y = wrap(pdi_r48(P->pt_y + coord_y(ctx, 1, P->mvl)));
    if (P->nverts == 0) {
        poly_add(ctx, P->pt_x, P->pt_y);
        P->start_x = P->pt_x;
        P->start_y = P->pt_y;
    }
    poly_add(ctx, P->cur_x, P->cur_y);
    P->pt_x = P->cur_x;
    P->pt_y = P->cur_y;
    pdi_clear_operands(ctx);
}
void fun_10fd_71a3(naplps_ctx_t *ctx, uint8_t byte) { poly_operand(ctx, byte); }
void fun_10fd_75b4(naplps_ctx_t *ctx, uint8_t byte) { poly_operand(ctx, byte); }

/* 150/151 SET & POLY: the first vertex absolute (folded), the rest relative. */
static void set_poly_operand(naplps_ctx_t *ctx, uint8_t byte) {
    pdi_append(ctx, byte);
    if (ctx->operand_buf_len < P->mvl) return;
    if (P->nverts == 0) {
        P->cur_x = wrap(coord_x(ctx, 1, P->mvl));
        P->cur_y = wrap(coord_y(ctx, 1, P->mvl));
        P->start_x = P->cur_x;
        P->start_y = P->cur_y;
    } else {
        P->cur_x = wrap(pdi_r48(P->pt_x + coord_x(ctx, 1, P->mvl)));
        P->cur_y = wrap(pdi_r48(P->pt_y + coord_y(ctx, 1, P->mvl)));
    }
    poly_add(ctx, P->cur_x, P->cur_y);
    pdi_clear_operands(ctx);
    P->pt_x = P->cur_x;
    P->pt_y = P->cur_y;
}
void fun_10fd_79eb(naplps_ctx_t *ctx, uint8_t byte) { set_poly_operand(ctx, byte); }
void fun_10fd_7f01(naplps_ctx_t *ctx, uint8_t byte) { set_poly_operand(ctx, byte); }

/* POLY finish (T1): outline (and fill) the vertex list; the drawing point returns to
 * the first vertex. The inline a6b6 block runs afterwards. */
static void poly_finish(naplps_ctx_t *ctx, int filled) {
    int n = P->nverts;
    TRACE("poly n=%d filled=%d color=%d c2=%d v1=(%d,%d) vn=(%d,%d)\n", n, filled, P->color, P->color2,
          P->vx[1], P->vy[1], P->vx[n], P->vy[n]);
    if (filled)
        pdi_fillpoly(ctx, n, &P->vx[1], &P->vy[1], P->color, P->color);
    for (int i = 2; i <= n; i++)
        draw_line_1289(ctx, P->vx[i - 1], P->maxy - P->vy[i - 1], P->vx[i], P->maxy - P->vy[i]);
    if (n > 0)
        draw_line_1289(ctx, P->vx[1], P->maxy - P->vy[1], P->vx[n], P->maxy - P->vy[n]);
    P->nverts = 0;
    P->cur_x = P->start_x;
    P->cur_y = P->start_y;
    P->pt_x = P->cur_x;
    P->pt_y = P->cur_y;
}
void fun_10fd_7483(naplps_ctx_t *ctx, uint8_t byte) { (void)byte; poly_finish(ctx, 0); }
void fun_10fd_7894(naplps_ctx_t *ctx, uint8_t byte) { (void)byte; poly_finish(ctx, 1); }
void fun_10fd_7dd0(naplps_ctx_t *ctx, uint8_t byte) { (void)byte; poly_finish(ctx, 0); }
void fun_10fd_82e6(naplps_ctx_t *ctx, uint8_t byte) { (void)byte; poly_finish(ctx, 1); }

/* ---------- C0 commands that move the drawing state ---------- */

/* 0x0C CS: clear to the second colour (DS:2242); the field becomes the whole screen. */
void fun_10fd_2379(naplps_ctx_t *ctx, uint8_t byte) {
    (void)byte;
    pdi_clear_screen(ctx, P->color2);
    pdi_field_default(ctx);
    ctx->current_opcode = 0;
}

/* 0x0D APR: the text cursor returns to the left edge of the field. A field that no longer
 * holds the drawing point vertically is dropped first. */
void fun_10fd_23e0(naplps_ctx_t *ctx, uint8_t byte) {
    (void)byte;
    if ((P->field_x0 > 0.0 && P->field_y0 > P->cur_y) || P->field_y1 < P->cur_y)
        pdi_field_default(ctx);
    P->text_x = pdi_fround(P->field_x0 * P->maxx);
    if (P->text_attr[4] <= 1) {
        P->cur_x = pdi_r48((double)P->text_x * 1.0 / (double)P->maxx);
        P->pt_x = P->cur_x;
    }
    ctx->current_opcode = 0;
}

/* ---------- ARC (140-143) ---------- */

/* Nested function 10fd:151b: the angle of (x, y) about the centre, measured from +y
 * towards +x: atan(dx/dy), plus pi below the centre; 0 when dy is 0. */
static double arc_angle(double x, double y, double cx, double cy) {
    double a;
    if (y == cy) a = 0.0;
    else a = pdi_r48(atan((x - cx) / (y - cy)));
    if (y < cy) a = pdi_r48(a + PI_EXT);
    return a;
}

/* FUN_10fd_1656(P, M, E): the arc from P through M to E as a vertex list (DS:1282,
 * count DS:225a): 50 vertices, 20 when the radius is under 0.05. The arc runs in
 * increasing angle; P and E are swapped when the mid point would fall outside it. */
static void arc_vertices_1656(naplps_ctx_t *ctx, double px, double py, double mx, double my,
                              double ex, double ey) {
    double cx, cy;
    double d = (py * (mx - ex) + my * (ex - px) + ey * (px - mx)) * 2.0;
    if (d != 0.0) {
        double sp = px * px + py * py, sm = mx * mx + my * my, se = ex * ex + ey * ey;
        cx = pdi_r48((py * (sm - se) + my * (se - sp) + ey * (sp - sm)) / d);
        double dy = (ex * (my - py) + mx * (py - ey) + px * (ey - my)) * 2.0;
        cy = pdi_r48((ex * (sm - sp) + mx * (sp - se) + px * (se - sm)) / dy);
    } else {
        cx = pdi_r48((px + mx) / 2.0);
        cy = pdi_r48((py + my) / 2.0);
    }
    double r = pdi_r48(sqrt((ex - cx) * (ex - cx) + (ey - cy) * (ey - cy)));
    double ap = arc_angle(px, py, cx, cy);
    double am = arc_angle(mx, my, cx, cy);
    double ae = arc_angle(ex, ey, cx, cy);
    int swap;
    if (!(ae <= ap) && !(am <= ae)) swap = 1;
    else if (!(am <= ae) && ap > am) swap = 1;
    else if (ap > am) swap = ae > ap;
    else swap = 0;
    if (swap) {
        double t;
        t = ap; ap = ae; ae = t;
        t = px; px = ex; ex = t;
        t = py; py = ey; ey = t;
    }
    if (!(ae > ap)) ae = pdi_r48(ae + 2.0 * PI_EXT);   /* "if not (aE > aP)": JC skips only aP < aE */
    int n = r < 0.05 ? 20 : 50;
    double step = pdi_r48((ae - ap) / (double)(n - 2));
    double t = pdi_r48(ap + step);
    P->nverts = n;
    P->vx[1] = pdi_fround(pdi_r48(cx + sin(ap) * r) * P->maxx);
    P->vy[1] = P->maxy - pdi_fround(pdi_r48(cy + cos(ap) * r) * P->yscale);
    P->vx[n] = pdi_fround(pdi_r48(cx + sin(ae) * r) * P->maxx);
    P->vy[n] = P->maxy - pdi_fround(pdi_r48(cy + cos(ae) * r) * P->yscale);
    for (int i = 2; i <= n - 1; i++) {
        P->vx[i] = pdi_fround(pdi_r48(cx + sin(t) * r) * P->maxx);
        P->vy[i] = P->maxy - pdi_fround(pdi_r48(cy + cos(t) * r) * P->yscale);
        t = pdi_r48(t + step);
    }
    ctx->current_opcode = (uint8_t)(ctx->current_opcode + 8);   /* DS:2266 += 8: ARC -> POLY */
}

/* Shared ARC body, run when the command ends (T1). `set` = SET & ARC (first point
 * absolute). An end point is optional: without one the arc closes on its start. */
static void arc_finish(naplps_ctx_t *ctx, int set, int filled) {
    int m = P->mvl, k = set ? m : 0;
    if (set) {
        if (ctx->operand_buf_len < 2 * m) goto done;
        P->pt_x = wrap(coord_x(ctx, 1, m));
        P->pt_y = wrap(coord_y(ctx, 1, m));
    } else if (ctx->operand_buf_len < m) {
        goto done;
    }
    /* SET & ARC copies 2*mvl bytes for the mid point (Copy(ad2, mvl+1, 2*mvl)), so the end
     * point's bytes add low-order bits to it. A negative end step (mostly 1 bits) lifts the
     * mid point, and with it the end point, by up to one coordinate step. */
    P->mid_x = wrap(pdi_r48(P->pt_x + coord_x(ctx, k + 1, set ? 2 * m : m)));
    P->mid_y = wrap(pdi_r48(P->pt_y + coord_y(ctx, k + 1, set ? 2 * m : m)));
    if (ctx->operand_buf_len < k + 2 * m) {
        P->cur_x = P->pt_x;
        P->cur_y = P->pt_y;
    } else {
        P->cur_x = wrap(pdi_r48(P->mid_x + coord_x(ctx, k + m + 1, m)));
        P->cur_y = wrap(pdi_r48(P->mid_y + coord_y(ctx, k + m + 1, m)));
    }
    arc_vertices_1656(ctx, P->pt_x, P->pt_y, P->mid_x, P->mid_y, P->cur_x, P->cur_y);
    int n = P->nverts;
    TRACE("arc len=%d P=(%.4f,%.4f) M=(%.4f,%.4f) E=(%.4f,%.4f) n=%d filled=%d color=%d pat=%d v1=(%d,%d)\n",
          ctx->operand_buf_len, P->pt_x, P->pt_y, P->mid_x, P->mid_y, P->cur_x, P->cur_y, n,
          filled, P->color, P->fill_pattern, P->vx[1], P->vy[1]);
    if (filled)
        pdi_fillpoly(ctx, n, &P->vx[1], &P->vy[1], P->color, P->color);
    for (int i = 2; i <= n; i++)
        draw_line_1289(ctx, P->vx[i - 1], P->maxy - P->vy[i - 1], P->vx[i], P->maxy - P->vy[i]);
    if (filled)
        draw_line_1289(ctx, P->vx[1], P->maxy - P->vy[1], P->vx[n], P->maxy - P->vy[n]);
    P->pt_x = P->cur_x;
    P->pt_y = P->cur_y;
    text_from_point(ctx);
done:
    P->nverts = 0;
    pdi_end_command(ctx);
}

static void arc_handler(naplps_ctx_t *ctx, uint8_t byte, int set, int filled) {
    if (byte != 0) { pdi_append(ctx, byte); return; }
    arc_finish(ctx, set, filled);
}
void fun_10fd_4ca7(naplps_ctx_t *ctx, uint8_t byte) { arc_handler(ctx, byte, 0, 0); }
void fun_10fd_5140(naplps_ctx_t *ctx, uint8_t byte) { arc_handler(ctx, byte, 0, 1); }
void fun_10fd_5643(naplps_ctx_t *ctx, uint8_t byte) { arc_handler(ctx, byte, 1, 0); }
void fun_10fd_5c01(naplps_ctx_t *ctx, uint8_t byte) { arc_handler(ctx, byte, 1, 1); }

/* ---------- FIELD (152) ---------- */

/* Operands accumulate; at the end, origin and corner (or the drawing point and a
 * corner, or nothing = the whole screen) define the text field, and the drawing point
 * and text cursor move to its top-left. */
void fun_10fd_84aa(naplps_ctx_t *ctx, uint8_t byte) {
    if (byte != 0) { pdi_append(ctx, byte); return; }
    int m = P->mvl, len = ctx->operand_buf_len;
    if (len >= m) {
        if (len == 2 * m) {
            P->pt_x = wrap(coord_x(ctx, 1, m));
            P->pt_y = wrap(coord_y(ctx, 1, m));
            P->cur_x = wrap(pdi_r48(P->pt_x + coord_x(ctx, m + 1, m)));
            P->cur_y = wrap(pdi_r48(P->pt_y + coord_y(ctx, m + 1, m)));
        } else if (len == m) {
            P->cur_x = wrap(pdi_r48(P->pt_x + coord_x(ctx, 1, m)));
            P->cur_y = wrap(pdi_r48(P->pt_y + coord_y(ctx, 1, m)));
        }
        if (P->pt_x > P->cur_x) { P->field_x0 = P->cur_x; P->field_x1 = P->pt_x; }
        else { P->field_x0 = P->pt_x; P->field_x1 = P->cur_x; }
        if (P->pt_y > P->cur_y) { P->field_y0 = P->cur_y; P->field_y1 = P->pt_y; }
        else { P->field_y0 = P->pt_y; P->field_y1 = P->cur_y; }
        P->cur_x = P->field_x0;
        P->cur_y = P->field_y1;
    } else if (len == 0) {
        pdi_field_default(ctx);
    }
    P->pt_x = P->cur_x;
    P->pt_y = P->cur_y;
    text_from_point(ctx);
    pdi_end_command(ctx);
}

/* ---------- INCREMENTAL POINT / LINE / POLY (153-155) ---------- */

static uint16_t shl16(unsigned v, int count) {    /* SHL AX,CL: the 286+ masks CL to 5 bits */
    count &= 0xff;
    count &= 31;
    return count >= 16 ? 0 : (uint16_t)(v << count);
}

/* 153 INCREMENTAL POINT: the first byte gives bits per pel; then pels fill the FIELD
 * row by row, one pel (pen_w x pen_h pixels) per value. Each value becomes DS:2240. */
void fun_10fd_8aeb(naplps_ctx_t *ctx, uint8_t byte) {
    if (ctx->incr_point_started) {
        ctx->incr_point_started = 0;
        P->bpp = byte & 0x3f;
        P->acc = 0;
        P->acc_bits = 0;
        P->ix = pdi_fround(P->field_x0 * P->maxx);
        if (P->pel_y >= 0.0) P->iy = pdi_fround(P->field_y0 * P->yscale);
        else P->iy = pdi_fround(P->field_y1 * P->yscale);
        P->row_x0 = pdi_fround(P->field_x0 * P->maxx);
        if (P->pel_x != 0.0)
            P->row_x1 = P->row_x0 + pdi_fround((P->field_x1 - P->field_x0) / P->pel_x * P->pen_w);
        TRACE("incr point bpp=%d field x %.4f..%.4f y %.4f..%.4f pel %.5f,%.5f pen %d,%d ix=%d iy=%d row %d..%d\n",
              P->bpp, P->field_x0, P->field_x1, P->field_y0, P->field_y1, P->pel_x, P->pel_y,
              P->pen_w, P->pen_h, P->ix, P->iy, P->row_x0, P->row_x1);
        return;
    }
    P->acc = (P->acc << 6) | (uint32_t)(byte & 0x3f);
    P->acc_bits = (P->acc_bits + 6) & 0xff;
    if (P->bpp == 0) return;                      /* TurShow would loop forever */
    while (P->acc_bits >= P->bpp) {
        int sh = P->acc_bits - P->bpp;
        unsigned v = (uint16_t)(P->acc >> sh);
        P->acc -= shl16(v, sh);
        if (P->ncolors == 16) v = shl16(v, 4 - P->bpp);
        else if (P->ncolors == 0x100) v = shl16(v, 8 - P->bpp);
        P->color = (int)v;
        P->acc_bits = (P->acc_bits - P->bpp) & 0xff;
        draw_line_1289(ctx, P->ix, P->iy, P->ix, P->iy);
        P->ix = (int16_t)(P->ix + P->pen_w);
        if ((uint16_t)P->ix >= (uint16_t)P->row_x1) {
            P->ix = P->row_x0;
            P->iy = (int16_t)(P->iy + P->pen_h);
            P->acc = 0;
            P->acc_bits = 0;
        }
    }
}

/* Next 2-bit code from the accumulator, or -1 when fewer than 2 bits remain. */
static int incr_code(naplps_ctx_t *ctx) {
    if (P->acc_bits < 2) return -1;
    int sh = P->acc_bits - 2;
    int c = (int)((P->acc >> sh) & 0xff);
    P->acc -= shl16((unsigned)c, sh);
    P->acc_bits -= 2;
    return c;
}

/* Step vector (DS:2282/2288) from the first coordinate. */
static void incr_step(naplps_ctx_t *ctx) {
    P->pel_x = wrap(coord_x(ctx, 1, P->mvl));
    P->pel_y = wrap(coord_y(ctx, 1, P->mvl));
    P->escape = 0;
    P->acc = 0;
    P->acc_bits = 0;
}

/* 154 INCREMENTAL LINE: 2-bit codes; bit 0 steps x, bit 1 steps y, drawing while the
 * pen is down. 00 is an escape: escape 00 toggles the pen, escape + bits negates the
 * step components. */
void fun_10fd_8da0(naplps_ctx_t *ctx, uint8_t byte) {
    if (ctx->operand_buf_len < P->mvl) {
        pdi_append(ctx, byte);
        if (ctx->operand_buf_len == P->mvl) {
            incr_step(ctx);
            P->pen_down = 1;
        }
        return;
    }
    P->acc = (P->acc << 6) | (uint32_t)(byte & 0x3f);
    P->acc_bits += 6;
    int c;
    while ((c = incr_code(ctx)) >= 0) {
        if (P->escape) {
            P->escape = 0;
            if (c == 0) P->pen_down = !P->pen_down;
            if (c & 1) P->pel_x = -P->pel_x;
            if (c & 2) P->pel_y = -P->pel_y;
        } else if (c == 0) {
            P->escape = 1;
        } else {
            if (c & 1) P->cur_x = pdi_r48(P->cur_x + P->pel_x);
            if (c & 2) P->cur_y = pdi_r48(P->cur_y + P->pel_y);
            if (P->pen_down) line_points(ctx, P->pt_x, P->pt_y, P->cur_x, P->cur_y);
            P->pt_y = P->cur_y;
            P->pt_x = P->cur_x;
        }
    }
}

/* 155 INCREMENTAL POLY: the same code stream adds vertices from the last point
 * (escape 00 just re-arms the escape); the end fills and outlines the polygon. */
void fun_10fd_918b(naplps_ctx_t *ctx, uint8_t byte) {
    if (ctx->operand_buf_len < P->mvl) {
        pdi_append(ctx, byte);
        if (ctx->operand_buf_len == P->mvl) {
            incr_step(ctx);
            P->nverts = 1;
            P->vx[1] = px_x(ctx, P->cur_x);
            P->vy[1] = P->maxy - px_ly(ctx, P->cur_y);
        }
        return;
    }
    P->acc = (P->acc << 6) | (uint32_t)(byte & 0x3f);
    P->acc_bits += 6;
    int c;
    while ((c = incr_code(ctx)) >= 0) {
        if (P->escape) {
            P->escape = 0;
            if (c == 0) P->escape = 1;
            if (c & 1) P->pel_x = -P->pel_x;
            if (c & 2) P->pel_y = -P->pel_y;
        } else if (c == 0) {
            P->escape = 1;
        } else {
            if (c & 1) P->cur_x = pdi_r48(P->cur_x + P->pel_x);
            if (c & 2) P->cur_y = pdi_r48(P->cur_y + P->pel_y);
            poly_add(ctx, P->cur_x, P->cur_y);
        }
    }
}
void fun_10fd_9572(naplps_ctx_t *ctx, uint8_t byte) {
    (void)byte;
    int n = P->nverts;
    pdi_fillpoly(ctx, n, &P->vx[1], &P->vy[1], P->color, P->color);
    for (int i = 2; i <= n; i++)
        draw_line_1289(ctx, P->vx[i - 1], P->maxy - P->vy[i - 1], P->vx[i], P->maxy - P->vy[i]);
    draw_line_1289(ctx, P->vx[1], P->maxy - P->vy[1], P->vx[n], P->maxy - P->vy[n]);
    pdi_end_command(ctx);
    P->nverts = 0;
}

/* 156 SET COLOR: define the DAC entry of the current colour from GRB-interleaved bits.
 * Only the first value counts: the operand string is not emptied, so later bytes never
 * make its length equal to mvl again. */
void fun_10fd_9674(naplps_ctx_t *ctx, uint8_t byte) {
    pdi_append(ctx, byte);
    if (ctx->operand_buf_len != P->mvl) return;
    uint8_t bd2[512];
    int n = 0;
    for (int i = 0; i < P->mvl; i++) {
        bd2[n++] = (uint8_t)(ctx->operand_buf[i] >> 3);
        bd2[n++] = ctx->operand_buf[i];
    }
    int r = pdi_fround(decode(bd2, n, 2, 2, 1.0) * 1.0 * 63.0);
    int b = pdi_fround(decode(bd2, n, 1, 1, 1.0) * 1.0 * 63.0);
    int g = pdi_fround(decode(bd2, n, 3, 3, 1.0) * 1.0 * 63.0);
    int c = P->color & 0x0f;
    P->dac[c][0] = (uint8_t)r; P->dac[c][1] = (uint8_t)g; P->dac[c][2] = (uint8_t)b;
    set_rgb_0000(ctx, c, r, g, b);
    TRACE("set color %d = %d,%d,%d\n", c, r, g, b);
}

/* 157 WAIT: a delay of (operand & 0x3f) ticks; nothing to draw. */
void fun_10fd_9854(naplps_ctx_t *ctx, uint8_t byte) {
    pdi_append(ctx, byte);
    if (ctx->operand_buf_len == 2) pdi_end_command(ctx);
}

/* 158 SELECT COLOR: one value picks the drawing colour, two add a background colour;
 * none resets to ncolors/2. */
static int colour_from(naplps_ctx_t *ctx, int i) {
    uint8_t a = ctx->operand_buf[i];
    if (P->ncolors == 16) return (a & 0x3c) >> 2;
    if (P->ncolors == 0x100) {
        if (P->svl < 2) return (a & 0x3f) << 2;
        return (a & 0x3f) * 4 + ((ctx->operand_buf[i + 1] & 0x30) >> 4);
    }
    return (a & 0x30) >> 4;
}
void fun_10fd_98f1(naplps_ctx_t *ctx, uint8_t byte) {
    if (byte != 0) pdi_append(ctx, byte);
    if (ctx->operand_buf_len != P->svl * 2 && byte != 0) return;
    P->color_saved = P->color;
    P->color2 = 0;
    if (ctx->operand_buf_len < P->svl) {
        P->color_mode = 0;
        P->color = P->ncolors >> 1;
    } else {
        P->color_mode = 1;
        P->color = colour_from(ctx, 0);
        if (ctx->operand_buf_len == P->svl * 2) {
            P->color_mode = 2;
            P->color2 = colour_from(ctx, P->svl);
            if (P->color == P->color2) P->color = P->color_saved;
        }
    }
    TRACE("select color=%d c2=%d len=%d\n", P->color, P->color2, ctx->operand_buf_len);
    pdi_end_command(ctx);
}

/* 159 BLINK: records a blink process; the still frame is unaffected. */
void fun_10fd_9aa1(naplps_ctx_t *ctx, uint8_t byte) {
    if (byte > 1) pdi_append(ctx, byte);
    if (ctx->operand_buf_len == P->svl + 3) {
        if (++P->blink_count > 15) P->blink_count = 15;
        pdi_clear_operands(ctx);
    }
    if (byte == 0) pdi_end_command(ctx);
}

/* ---------- inline blocks of FUN_10fd_9d9f reached by a bare jmp from T1/E2 ---------- */

/* 10fd:a62e: an ASCII run ends; the drawing point follows the text cursor's Y. */
void inline_a62e(naplps_ctx_t *ctx, uint8_t byte) {
    (void)byte;
    if (P->text_attr[4] <= 1) {
        P->cur_y = pdi_r48(R0082 * (double)(uint16_t)(P->maxy - P->text_y) / (double)P->maxy);
        P->pt_x = P->cur_x;
        P->pt_y = P->cur_y;
    }
    ctx->current_opcode = 0;
}

/* 10fd:a6b6: a PDI command that draws as its operands arrive ends; the text cursor
 * follows the drawing point. */
void inline_a6b6(naplps_ctx_t *ctx, uint8_t byte) {
    (void)byte;
    text_from_point(ctx);
    pdi_end_command(ctx);
}
