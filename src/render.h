#ifndef RENDER_H
#define RENDER_H

#include <stdint.h>
#include <stddef.h>

#define FRAME_W 640
#define FRAME_H 480
#define FRAME_STRIDE FRAME_W
#define NUM_COLORS 16
#define MAX_POLY_VERTICES 64

typedef uint8_t pixel_t;

typedef struct {
    pixel_t data[FRAME_H][FRAME_W];
    uint8_t palette[NUM_COLORS][3];
} framebuf_t;

typedef struct {
    int x, y;
    int cell_w, cell_h;
    int cursor_x, cursor_y;
    int double_width;
    int proportional;
    int graphics_mode;
    int blink;
    int conceal;
    int draw_mode;
    int pending_mode;
    int mode_lock;
    int attr_sel_1, attr_sel_2;
    int text_mode;
    int color_regs[6];
    int fg_color, bg_color;
    int line_style;
    int fill_pattern;
    int char_set;
    int char_width;
    int draw_flags;
    int operand_buffer[3];
    int operand_count;

    int poly_vertex_count;
    int poly_x[MAX_POLY_VERTICES];
    int poly_y[MAX_POLY_VERTICES];
    int trace_draw;
} render_state_t;

void render_init(framebuf_t *fb, render_state_t *st);
void render_clear(framebuf_t *fb, int color);
void render_copy_frame(const framebuf_t *src, framebuf_t *dst);
void render_set_palette(framebuf_t *fb, const uint8_t pal[16][3]);

void render_plot(framebuf_t *fb, int x, int y, int color);
void render_line(framebuf_t *fb, int x1, int y1, int x2, int y2, int color);
void render_rect_fill(framebuf_t *fb, int x1, int y1, int x2, int y2, int color);
void render_rect_outline(framebuf_t *fb, int x1, int y1, int x2, int y2, int color);
void render_polygon_fill(framebuf_t *fb, const int *xs, const int *ys, int n, int color);
void render_polygon_add_vertex(render_state_t *st, int x, int y);
void render_polygon_clear(render_state_t *st);
void render_polygon_render(framebuf_t *fb, render_state_t *st, int color);
void render_char_cell(framebuf_t *fb, int cx, int cy, int ch, int fg, int bg, int double_w);
void render_bitmap(framebuf_t *fb, int x, int y, int w, int h, const uint8_t *bits, int planes, int fg, int bg);

void render_update_cursor(render_state_t *st, int dx, int dy);
void render_set_cell_size(render_state_t *st, int w, int h);
void render_commit_mode(render_state_t *st);
void render_scroll_up(framebuf_t *fb, int rows, int fill_color);

#endif