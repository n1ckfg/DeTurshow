#include "render.h"
#include "font_8x16.h"
#include <string.h>
#include <stdlib.h>
#include <stdio.h>

static const uint8_t default_palette[16][3] = {
    {0x00, 0x00, 0x00}, {0x00, 0x00, 0xAA}, {0x00, 0xAA, 0x00}, {0x00, 0xAA, 0xAA},
    {0xAA, 0x00, 0x00}, {0xAA, 0x00, 0xAA}, {0xAA, 0x55, 0x00}, {0xAA, 0xAA, 0xAA},
    {0x55, 0x55, 0x55}, {0x55, 0x55, 0xFF}, {0x55, 0xFF, 0x55}, {0x55, 0xFF, 0xFF},
    {0xFF, 0x55, 0x55}, {0xFF, 0x55, 0xFF}, {0xFF, 0xFF, 0x55}, {0xFF, 0xFF, 0xFF}
};

void render_init(framebuf_t *fb, render_state_t *st) {
    memset(fb->data, 0, sizeof(fb->data));
    memcpy(fb->palette, default_palette, sizeof(default_palette));
    memset(st, 0, sizeof(*st));
    st->cell_w = 8;
    st->cell_h = 16;
    st->cursor_x = 0;
    st->cursor_y = 0;
    st->fg_color = 15;
    st->bg_color = 0;
    st->graphics_mode = 0;
    st->double_width = 0;
    st->proportional = 0;
    st->blink = 0;
    st->conceal = 0;
    st->draw_mode = 0;
    st->pending_mode = 0;
    st->mode_lock = 0;
    st->attr_sel_1 = 0;
    st->attr_sel_2 = 0;
    st->text_mode = 0;
    st->line_style = 0;
    st->fill_pattern = 0;
    st->char_set = 0;
    st->char_width = 7;
    st->draw_flags = 0;
    st->operand_count = 0;
    st->poly_vertex_count = 0;
    st->trace_draw = 0;
}

void render_clear(framebuf_t *fb, int color) {
    if (color < 0) color = 0;
    if (color >= NUM_COLORS) color = NUM_COLORS - 1;
    memset(fb->data, color, sizeof(fb->data));
}

void render_copy_frame(const framebuf_t *src, framebuf_t *dst) {
    memcpy(dst->data, src->data, sizeof(src->data));
    memcpy(dst->palette, src->palette, sizeof(src->palette));
}

void render_copy_frame_safe(framebuf_t *frames, int max_frames, int frame_idx, const framebuf_t *src) {
    if (frame_idx >= 0 && frame_idx < max_frames) {
        render_copy_frame(src, &frames[frame_idx]);
    } else {
        fprintf(stderr, "render_copy_frame_safe: frame_idx %d out of bounds (max %d)\n", frame_idx, max_frames);
    }
}

void render_set_palette(framebuf_t *fb, const uint8_t pal[16][3]) {
    memcpy(fb->palette, pal, sizeof(fb->palette));
}

static inline void plot_clipped(framebuf_t *fb, int x, int y, int color) {
    if (x >= 0 && x < FRAME_W && y >= 0 && y < FRAME_H) {
        fb->data[y][x] = (pixel_t)color;
    }
}

void render_plot(framebuf_t *fb, int x, int y, int color) {
    if (color < 0) color = 0;
    if (color >= NUM_COLORS) color = NUM_COLORS - 1;
    if (x < 0 || x >= FRAME_W || y < 0 || y >= FRAME_H) {
        fprintf(stderr, "render_plot OOB: x=%d y=%d color=%d\n", x, y, color);
        return;
    }
    plot_clipped(fb, x, y, color);
    if (fb->palette[0][0] == 0 && fb->palette[0][1] == 0 && fb->palette[0][2] == 0) {
    }
}

void render_hline(framebuf_t *fb, int x1, int x2, int y, int color) {
    if (y < 0 || y >= FRAME_H) return;
    if (x1 > x2) { int t = x1; x1 = x2; x2 = t; }
    if (x1 < 0) x1 = 0;
    if (x2 >= FRAME_W) x2 = FRAME_W - 1;
    if (color < 0) color = 0;
    if (color >= NUM_COLORS) color = NUM_COLORS - 1;
    if (x1 <= x2) memset(&fb->data[y][x1], color, x2 - x1 + 1);
}

void render_vline(framebuf_t *fb, int x, int y1, int y2, int color) {
    if (x < 0 || x >= FRAME_W) return;
    if (y1 > y2) { int t = y1; y1 = y2; y2 = t; }
    if (y1 < 0) y1 = 0;
    if (y2 >= FRAME_H) y2 = FRAME_H - 1;
    if (color < 0) color = 0;
    if (color >= NUM_COLORS) color = NUM_COLORS - 1;
    for (int y = y1; y <= y2; y++) fb->data[y][x] = (pixel_t)color;
}

/* The BGI driver's line: drawn from the upper end point (the left one when level), with
 * non-strict Bresenham steps. Fitted against TurShow's stroked text in DOSBox. */
/* Cohen-Sutherland outcode against the 640x480 screen. */
static int clip_code(int x, int y) {
    return (x < 0) | ((x > FRAME_W - 1) << 1) | ((y < 0) << 2) | ((y > FRAME_H - 1) << 3);
}

/* Move (*x, *y) along the line from (ox, oy) onto the screen edge its outcode names. The
 * offset is measured from the point being moved and truncated toward zero, as the BGI
 * driver does (fitted against TurShow in DOSBox to zero differing pixels). */
static void clip_point(int *x, int *y, int ox, int oy, int c) {
    long X = *x, Y = *y;
    if (c & 2)      { Y -= (Y - oy) * (X - (FRAME_W - 1)) / (X - ox); X = FRAME_W - 1; }
    else if (c & 1) { Y -= (Y - oy) * X / (X - ox);                   X = 0; }
    else if (c & 8) { X -= (X - ox) * (Y - (FRAME_H - 1)) / (Y - oy); Y = FRAME_H - 1; }
    else            { X -= (X - ox) * Y / (Y - oy);                   Y = 0; }
    *x = (int)X; *y = (int)Y;
}

void render_line(framebuf_t *fb, int x1, int y1, int x2, int y2, int color) {
    if (color < 0) color = 0;
    if (color >= NUM_COLORS) color = NUM_COLORS - 1;

    /* The driver clips the end points to the screen before stepping, which changes which
     * pixels the steps pass through near the edge. */
    for (int guard = 0; guard < 8; guard++) {
        int c1 = clip_code(x1, y1), c2 = clip_code(x2, y2);
        if (!(c1 | c2)) break;
        if (c1 & c2) return;
        if (c2) clip_point(&x2, &y2, x1, y1, c2);
        else    clip_point(&x1, &y1, x2, y2, c1);
    }

    if (y2 < y1 || (y2 == y1 && x2 < x1)) {
        int t;
        t = x1; x1 = x2; x2 = t;
        t = y1; y1 = y2; y2 = t;
    }
    int dx = abs(x2 - x1);
    int dy = abs(y2 - y1);
    int sx = (x1 < x2) ? 1 : -1;
    int sy = (y1 < y2) ? 1 : -1;
    int err = dx - dy;

    int x = x1;
    int y = y1;

    while (1) {
        plot_clipped(fb, x, y, color);
        if (x == x2 && y == y2) break;
        int e2 = 2 * err;
        if (e2 >= -dy) {
            err -= dy;
            x += sx;
        }
        if (e2 <= dx) {
            err += dx;
            y += sy;
        }
    }
}

void render_rect_fill(framebuf_t *fb, int x, int y, int w, int h, int color) {
    if (w <= 0 || h <= 0) return;
    int x2 = x + w - 1;
    int y2 = y + h - 1;
    if (x < 0) x = 0;
    if (y < 0) y = 0;
    if (x2 >= FRAME_W) x2 = FRAME_W - 1;
    if (y2 >= FRAME_H) y2 = FRAME_H - 1;
    if (x > x2 || y > y2) return;
    if (color < 0) color = 0;
    if (color >= NUM_COLORS) color = NUM_COLORS - 1;
    for (int row = y; row <= y2; row++)
        memset(&fb->data[row][x], color, x2 - x + 1);
}

void render_rect_outline(framebuf_t *fb, int x1, int y1, int x2, int y2, int color) {
    if (color < 0) color = 0;
    if (color >= NUM_COLORS) color = NUM_COLORS - 1;
    if (x1 > x2) { int t = x1; x1 = x2; x2 = t; }
    if (y1 > y2) { int t = y1; y1 = y2; y2 = t; }
    render_hline(fb, x1, x2, y1, color);
    render_hline(fb, x1, x2, y2, color);
    render_vline(fb, x1, y1, y2, color);
    render_vline(fb, x2, y1, y2, color);
}

void render_polygon_add_vertex(render_state_t *st, int x, int y) {
    if (st->poly_vertex_count < MAX_POLY_VERTICES) {
        st->poly_x[st->poly_vertex_count] = x;
        st->poly_y[st->poly_vertex_count] = y;
        st->poly_vertex_count++;
    }
}

void render_polygon_clear(render_state_t *st) {
    st->poly_vertex_count = 0;
}

static void poly_swap(int *a, int *b) {
    int t = *a; *a = *b; *b = t;
}

void render_polygon_fill(framebuf_t *fb, const int *xs, const int *ys, int n, int color) {
    if (n < 3) return;
    if (color < 0) color = 0;
    if (color >= NUM_COLORS) color = NUM_COLORS - 1;

    int min_y = ys[0], max_y = ys[0];
    for (int i = 1; i < n; i++) {
        if (ys[i] < min_y) min_y = ys[i];
        if (ys[i] > max_y) max_y = ys[i];
    }
    if (min_y < 0) min_y = 0;
    if (max_y >= FRAME_H) max_y = FRAME_H - 1;

    int nodes[MAX_POLY_VERTICES];

    for (int y = min_y; y <= max_y; y++) {
        int node_cnt = 0;
        for (int i = 0, j = n - 1; i < n; j = i++) {
            int yi = ys[i], yj = ys[j];
            if ((yi <= y && y < yj) || (yj <= y && y < yi)) {
                int xi = xs[i], xj = xs[j];
                int x = xi + (y - yi) * (xj - xi) / (yj - yi);
                if (node_cnt < MAX_POLY_VERTICES) nodes[node_cnt++] = x;
            }
        }
        for (int i = 0; i < node_cnt - 1; i++)
            for (int j = i + 1; j < node_cnt; j++)
                if (nodes[i] > nodes[j]) poly_swap(&nodes[i], &nodes[j]);
        for (int i = 0; i < node_cnt; i += 2) {
            if (i + 1 >= node_cnt) break;
            int x1 = nodes[i], x2 = nodes[i + 1];
            if (x1 < 0) x1 = 0;
            if (x2 >= FRAME_W) x2 = FRAME_W - 1;
            if (x1 <= x2) render_hline(fb, x1, x2, y, color);
        }
    }
}

void render_polygon_render(framebuf_t *fb, render_state_t *st, int color) {
    if (st->poly_vertex_count >= 3) {
        render_polygon_fill(fb, st->poly_x, st->poly_y, st->poly_vertex_count, color);
    }
    render_polygon_clear(st);
}

void render_char_cell(framebuf_t *fb, int cx, int cy, int ch, int fg, int bg, int double_w) {
    int x = cx * 8;
    int y = cy * 16;
    if (x < 0 || x >= FRAME_W || y < 0 || y >= FRAME_H - 15) return;
    ch &= 0xFF;
    const uint8_t *glyph = font_8x16[ch];
    for (int row = 0; row < 16; row++) {
        uint8_t bits = glyph[row];
        for (int col = 0; col < 8; col++) {
            int color = (bits & 0x80) ? fg : bg;
            if (double_w) {
                render_plot(fb, x + col * 2, y + row, color);
                render_plot(fb, x + col * 2 + 1, y + row, color);
            } else {
                render_plot(fb, x + col, y + row, color);
            }
            bits <<= 1;
        }
    }
}

void render_bitmap(framebuf_t *fb, int x, int y, int w, int h, const uint8_t *bits, int planes, int fg, int bg) {
    if (planes == 1) {
        for (int row = 0; row < h; row++) {
            for (int col = 0; col < w; col++) {
                int byte_idx = row * ((w + 7) / 8) + col / 8;
                int bit = 7 - (col % 8);
                int color = (bits[byte_idx] & (1 << bit)) ? fg : bg;
                render_plot(fb, x + col, y + row, color);
            }
        }
    }
}

void render_update_cursor(render_state_t *st, int dx, int dy) {
    st->cursor_x += dx * st->cell_w;
    st->cursor_y += dy * st->cell_h;
    if (st->cursor_x < 0) st->cursor_x = 0;
    if (st->cursor_y < 0) st->cursor_y = 0;
}

void render_set_cell_size(render_state_t *st, int w, int h) {
    if (w > 0) st->cell_w = w;
    if (h > 0) st->cell_h = h;
}

void render_commit_mode(render_state_t *st) {
    switch (st->pending_mode) {
        case 1: break;
        case 2: break;
        case 3: break;
        case 4: break;
        case 5: break;
        case 6: break;
    }
    st->pending_mode = 0;
}

void render_scroll_up(framebuf_t *fb, int rows, int fill_color) {
    if (rows <= 0) return;
    if (rows >= FRAME_H) { render_clear(fb, fill_color); return; }
    memmove(fb->data, fb->data + rows, (FRAME_H - rows) * FRAME_W);
    for (int y = FRAME_H - rows; y < FRAME_H; y++)
        memset(fb->data[y], fill_color, FRAME_W);
}