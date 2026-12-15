/* Text: characters, cursor movement and the text-size commands (C0/C1 and the G0/G2
 * character handlers), ported from the FPU-patched disassembly of TURSHOW.EXE
 * (tools/patch_fpu.py, tools/fpu_listing.py; listings 10fd:0740-0900 and 10fd:2150-3420).
 *
 * TurShow draws text with the Borland stroked fonts linked into the EXE (bgi_text.c).
 * The text cursor DS:223e / DS:2246 is a pair of 16-bit words: x is the left edge of the next
 * cell, y the bottom line of the current cell, both in screen pixels. Comparisons with the
 * screen extent are unsigned, as in the original.
 */
#include "naplps.h"
#include "pdi_internal.h"
#include "bgi_text.h"
#include <string.h>

#define P (&ctx->pdi)

/* ---------- font and defaults ---------- */

/* FUN_10fd_077f: Small font for small cells, Triplex otherwise, scaled to the cell. The
 * Graph unit ignores SetUserCharSize when an argument exceeds the viewport (639 x 479). */
void text_select_font_077f(naplps_ctx_t *ctx) {
    uint16_t w = (uint16_t)P->cell_w, h = (uint16_t)P->cell_h;
    int mx = w, my = h, dx, dy;
    const bgi_font_t *font;
    if (w < 11 && h < 23) {
        font = &bgi_small_font;
        dx = ((uint16_t)P->maxx >= 400 || w <= 5) ? 6 : 9;
        dy = 10;
    } else {
        font = &bgi_triplex_font;
        dx = 28;
        dy = 35;
    }
    if ((unsigned)mx <= (unsigned)P->maxx && (unsigned)dx <= (unsigned)P->maxx &&
        (unsigned)my <= (unsigned)P->maxy && (unsigned)dy <= (unsigned)P->maxy) {
        P->font.mx = mx;
        P->font.dx = dx;
        P->font.my = my;
        P->font.dy = dy;
    }
    P->font.font = font;
    if (P->font.dx == 0) {          /* before any accepted size: the Graph unit default 1:1 */
        P->font.mx = P->font.dx = P->font.my = P->font.dy = 1;
    }
}

/* FUN_10fd_083f: TEXT defaults, a 40-column cell, scroll off. */
void text_defaults_083f(naplps_ctx_t *ctx) {
    memset(P->text_attr, 0, sizeof(P->text_attr));
    P->text_226e = 0;
    P->cell_w = (uint16_t)(P->maxx + 1) / 40;
    P->cell_h = (uint16_t)P->maxy * 5 / 96;
    text_select_font_077f(ctx);
    P->scroll = 0;
    P->cursor_shown = 0;
}

/* FUN_10fd_0893: the reset run by NSR. */
static void reset_0893(naplps_ctx_t *ctx) {
    ctx->attr_sel_1 = 1;             /* DS:2264 */
    ctx->attr_sel_2 = 0;             /* DS:2265 */
    ctx->attr_table[0] = 2;          /* DS:2222-2225 */
    ctx->attr_table[1] = 4;
    ctx->attr_table[2] = 3;
    ctx->attr_table[3] = 5;
    ctx->state = 1;                  /* DS:2278 = 1 (ST_NORMAL in naplps.c) */
    pdi_clear_operands(ctx);
    text_defaults_083f(ctx);
    P->svl = 1;
    P->mvl = 3;
    P->color_mode = 0;
    P->reverse = 0;
    P->pen_w = 0;
    P->pen_h = 0;
    P->saved_cell_w = P->cell_w;
    P->saved_cell_h = P->cell_h;
    P->flag_226c = 0;
    P->highlight = 0;
    P->fill_pattern = 1;
}

/* ---------- cursor bookkeeping ---------- */

/* When TEXT coupling (DS:2275) is 0 or 1, the drawing point follows the text cursor. */
static void point_from_cursor_x(naplps_ctx_t *ctx) {
    P->cur_x = pdi_r48((double)P->text_x * 1.0 / (double)(uint16_t)P->maxx);
    P->pt_x = P->cur_x;
}
static void point_from_cursor_y(naplps_ctx_t *ctx) {
    P->cur_y = pdi_r48(R0082 * (double)(uint16_t)(P->maxy - P->text_y) / (double)(uint16_t)P->maxy);
    P->pt_y = P->cur_y;
}
static void point_from_cursor(naplps_ctx_t *ctx) {
    point_from_cursor_x(ctx);
    point_from_cursor_y(ctx);
}

/* BIOS INT 10h AH=6 AL=1 in mode 12h: scroll rows 0-29, columns 0-79 up one 16-pixel text
 * row, filling with colour 0. The scroll parameters come from DS:0000-007f indexed by the
 * driver number (9) because DS:1252 is used as a pointer. */
static void bios_scroll_up(naplps_ctx_t *ctx) {
    framebuf_t *fb = ctx->fb;
    for (int y = 0; y + 16 < FRAME_H; y++)
        memcpy(fb->data[y], fb->data[y + 16], FRAME_W);
    for (int y = FRAME_H - 16; y < FRAME_H; y++)
        memset(fb->data[y], 0, FRAME_W);
}

/* Shared by APD, REPEAT and the character handlers. */
static void scroll_if_needed(naplps_ctx_t *ctx) {
    while (P->scroll && P->text_y > (uint16_t)P->maxy) {
        if ((uint16_t)(P->maxy * 2) < P->text_y) {
            uint16_t before = P->text_y;
            pdi_clear_screen(ctx, P->color2);
            if (P->text_y >= before) break;          /* a cell taller than the screen */
        } else {
            bios_scroll_up(ctx);
            P->text_y = (uint16_t)(P->text_y - 16);
        }
    }
}

/* The next line, after the cursor ran past the right edge. */
static void new_line(naplps_ctx_t *ctx) {
    P->text_x = (uint16_t)pdi_fround(P->field_x0 * (double)(uint16_t)P->maxx);
    P->text_y = (uint16_t)(P->text_y + P->cell_h);
    scroll_if_needed(ctx);
}

/* The background box behind a character (colour mode 2) or REPEAT TO EOL: one cell high,
 * from x0 to x1, in the second colour; one pixel taller each way when that colour is 0. */
static void cell_box(naplps_ctx_t *ctx, int x0, int x1) {
    int y0 = (int16_t)P->text_y;
    if (P->color2 == 0) y0++;
    int y1 = (int16_t)(y0 - (P->cell_h - 1));
    if (P->color2 == 0) y1--;
    int xs[4] = { x0, x1, x1, x0 };
    int ys[4] = { y0, y0, y1, y1 };
    pdi_fillpoly(ctx, 4, xs, ys, P->color2, P->color2);
}

static int advance(naplps_ctx_t *ctx, int c) {
    if (P->text_attr[2] == 3)                          /* DS:2273 proportional spacing */
        return (int16_t)(bgi_text_width(&P->font, c) + 1);
    return (int16_t)P->cell_w;
}

/* FUN_10fd_2ed5 (G0) and FUN_10fd_316a (G2, code + 0x80). */
static void put_char(naplps_ctx_t *ctx, int c, int g2) {
    int w = advance(ctx, c);
    if (P->color_mode == 2)
        cell_box(ctx, (int16_t)P->text_x, (int16_t)(P->text_x + w - 1));
    uint16_t lift = (uint16_t)((uint16_t)P->cell_h / 5 + P->cell_h);
    bgi_out_char(ctx->fb, &P->font, (int16_t)P->text_x, (int16_t)(P->text_y - lift), c,
                 P->color & 0x0f);
    P->text_x = (uint16_t)(P->text_x + w);
    if (P->text_x > (uint16_t)P->maxx) {
        if (!g2 && (P->field_y0 > P->cur_y || P->field_y1 < P->cur_y))
            pdi_field_default(ctx);
        new_line(ctx);
    }
    if (g2 && P->text_attr[4] <= 1) point_from_cursor(ctx);
}

void fun_10fd_2ed5(naplps_ctx_t *ctx, uint8_t byte) {
    put_char(ctx, byte, 0);
}

void fun_10fd_316a(naplps_ctx_t *ctx, uint8_t byte) {
    put_char(ctx, (uint8_t)(byte + 0x80), 1);
}

/* ---------- C0 ---------- */

/* 0x07 BEL: Write(#7) through the Crt unit, a beep. */
void fun_10fd_215a(naplps_ctx_t *ctx, uint8_t byte) {
    (void)byte;
    ctx->current_opcode = 0;
}

/* 0x08 APB */
void fun_10fd_217f(naplps_ctx_t *ctx, uint8_t byte) {
    (void)byte;
    P->text_x = (uint16_t)(P->text_x - P->cell_w);
    if (P->text_attr[4] <= 1) point_from_cursor_x(ctx);
    ctx->current_opcode = 0;
}

/* 0x0A APD */
void fun_10fd_21ee(naplps_ctx_t *ctx, uint8_t byte) {
    (void)byte;
    P->text_y = (uint16_t)(P->text_y + P->cell_h);
    scroll_if_needed(ctx);
    if (P->text_attr[4] <= 1) point_from_cursor_y(ctx);
    ctx->current_opcode = 0;
}

/* 0x0B APU */
void fun_10fd_22f9(naplps_ctx_t *ctx, uint8_t byte) {
    (void)byte;
    P->text_y = (uint16_t)(P->text_y - P->cell_h);
    if (P->text_attr[4] <= 1) point_from_cursor_y(ctx);
    ctx->current_opcode = 0;
}

/* 0x1C APS: row and column bytes (offset 0x20), counted in cells from the top left. */
void fun_10fd_256e(naplps_ctx_t *ctx, uint8_t byte) {
    if (byte > 0x1f) pdi_append(ctx, byte);
    if (ctx->operand_buf_len != 2 && byte != 0) return;
    if (byte != 0) {
        P->text_y = (uint16_t)(P->maxy - (uint16_t)((ctx->operand_buf[0] - 0x20) * P->cell_h));
        P->text_x = (uint16_t)((ctx->operand_buf[1] - 0x20) * P->cell_w);
        if (P->text_attr[4] <= 1) point_from_cursor(ctx);
    }
    pdi_end_command(ctx);
}

/* 0x1E APH */
void fun_10fd_26c8(naplps_ctx_t *ctx, uint8_t byte) {
    (void)byte;
    P->text_x = 0;
    P->text_y = (uint16_t)P->cell_h;
    if (P->text_attr[4] <= 1) point_from_cursor(ctx);
    pdi_field_default(ctx);
    ctx->current_opcode = 0;
}

/* 0x1F NSR: the optional position bytes are read but not used. */
void fun_10fd_27e1(naplps_ctx_t *ctx, uint8_t byte) {
    if (byte > 0x1f) pdi_append(ctx, byte);
    if (byte != 0 && ctx->operand_buf_len < 2) return;
    reset_0893(ctx);
    P->color_mode = 0;
    P->color = 7;
    pdi_end_command(ctx);
}

/* ---------- C1 ---------- */

/* 0x86 REPEAT: moves the cursor by count (byte - 0x40) cells; nothing is drawn. */
void fun_10fd_2ab2(naplps_ctx_t *ctx, uint8_t byte) {
    if (byte > 1) pdi_append(ctx, byte);
    if (byte != 0 && ctx->operand_buf_len < 1) return;
    int w = advance(ctx, byte);
    uint8_t count = (uint8_t)(byte - 0x40);
    for (int i = 1; i <= count; i++)
        P->text_x = (uint16_t)(P->text_x + w);
    if (P->text_x > (uint16_t)P->maxx) new_line(ctx);
    if (P->text_attr[4] <= 1) point_from_cursor(ctx);
    pdi_end_command(ctx);
}

/* 0x87 REPEAT TO EOL: blanks the rest of the line in the second colour. */
void fun_10fd_2cff(naplps_ctx_t *ctx, uint8_t byte) {
    (void)byte;
    cell_box(ctx, (int16_t)P->text_x, P->maxx);
    ctx->current_opcode = 0;
}

void fun_10fd_2d8a(naplps_ctx_t *ctx, uint8_t byte) { (void)byte; P->reverse = 1; ctx->current_opcode = 0; }
void fun_10fd_2d9b(naplps_ctx_t *ctx, uint8_t byte) { (void)byte; P->reverse = 0; ctx->current_opcode = 0; }

/* 0x8F DOUBLE SIZE (the same body serves opcodes 0x2c-0x2f; only 0x2f reaches it). */
void fun_10fd_2dac(naplps_ctx_t *ctx, uint8_t byte) {
    (void)byte;
    int op = ctx->current_opcode;
    P->cell_w = (uint16_t)(P->maxx + 1) / 80;
    P->cell_h = (uint16_t)P->maxy * 5 / 96;
    if (op >= 0x2c && op <= 0x2d) P->cell_w *= 2;
    if (op == 0x2d || op == 0x2f) P->cell_h *= 2;
    if (op == 0x2f) P->cell_w *= 2;
    P->size_flag_1261 = 0;
    text_select_font_077f(ctx);
    ctx->current_opcode = 0;
}

/* 0x8B MEDIUM TEXT */
void fun_10fd_2e19(naplps_ctx_t *ctx, uint8_t byte) {
    (void)byte;
    P->cell_w = (uint16_t)(P->maxx + 1) >> 5;
    P->cell_h = (uint16_t)(P->maxy + 1) * 3 / 48;
    P->size_flag_1261 = 0;
    text_select_font_077f(ctx);
    ctx->current_opcode = 0;
}

void fun_10fd_2e4d(naplps_ctx_t *ctx, uint8_t byte) { (void)byte; P->word_wrap = 1; ctx->current_opcode = 0; }
void fun_10fd_2e5e(naplps_ctx_t *ctx, uint8_t byte) { (void)byte; P->word_wrap = 0; ctx->current_opcode = 0; }
void fun_10fd_2e6f(naplps_ctx_t *ctx, uint8_t byte) { (void)byte; P->scroll = 1; ctx->current_opcode = 0; }
void fun_10fd_2e80(naplps_ctx_t *ctx, uint8_t byte) { (void)byte; P->scroll = 0; ctx->current_opcode = 0; }
void fun_10fd_2e91(naplps_ctx_t *ctx, uint8_t byte) { (void)byte; P->cursor_style = 2; ctx->current_opcode = 0; }
void fun_10fd_2ea2(naplps_ctx_t *ctx, uint8_t byte) { (void)byte; P->cursor_style = 1; ctx->current_opcode = 0; }
void fun_10fd_2eb3(naplps_ctx_t *ctx, uint8_t byte) { (void)byte; P->cursor_style = 0; ctx->current_opcode = 0; }
void fun_10fd_2ec4(naplps_ctx_t *ctx, uint8_t byte) { (void)byte; P->blink_count = 0; ctx->current_opcode = 0; }

/* FUN_10fd_0310, as it leaves the screen while TurShow waits at the end of a file: a steady
 * cursor is Rectangle(x, y - 3, x + cell_w - 1, y) under the current cell, in the current
 * colour. A flashing cursor is left off. */
void text_draw_cursor(naplps_ctx_t *ctx) {
    if (P->cursor_style != 1) return;
    if (!(P->text_y > 3 && P->text_y <= (uint16_t)P->maxy &&
          (uint16_t)(P->text_x + P->cell_w) <= (uint16_t)P->maxx && P->cell_w != 0))
        return;
    int x0 = P->text_x, x1 = P->text_x + P->cell_w - 1, y0 = P->text_y - 3, y1 = P->text_y;
    int c = P->color & 0x0f;
    render_line(ctx->fb, x0, y0, x1, y0, c);
    render_line(ctx->fb, x1, y0, x1, y1, c);
    render_line(ctx->fb, x1, y1, x0, y1, c);
    render_line(ctx->fb, x0, y1, x0, y0, c);
}

void naplps_finish(naplps_ctx_t *ctx) {
    text_draw_cursor(ctx);
}
