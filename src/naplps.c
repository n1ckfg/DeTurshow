#include "naplps.h"
#include "render.h"
#include <string.h>
#include <stdlib.h>

static void h_nop(void *ctx, uint8_t byte) {
    naplps_ctx_t *c = (naplps_ctx_t*)ctx;
    c->current_opcode = 0;
}

static void h_reset(void *ctx, uint8_t byte) {
    naplps_ctx_t *c = (naplps_ctx_t*)ctx;
    render_clear(c->fb, 0);
    c->current_opcode = 0;
}

static void h_cursor_up(void *ctx, uint8_t byte) {
    naplps_ctx_t *c = (naplps_ctx_t*)ctx;
    c->rst->cursor_y -= c->rst->cell_h;
    if (c->rst->cursor_y < 0) c->rst->cursor_y = 0;
    c->current_opcode = 0;
}

static void h_cursor_right(void *ctx, uint8_t byte) {
    naplps_ctx_t *c = (naplps_ctx_t*)ctx;
    c->rst->cursor_x += c->rst->cell_w;
    if (c->rst->double_width) c->rst->cursor_x += c->rst->cell_w;
    if (c->rst->attr_sel_2) {
        render_line(c->fb, c->rst->cursor_x - c->rst->cell_w, c->rst->cursor_y,
                    c->rst->cursor_x, c->rst->cursor_y, c->rst->fg_color);
    }
    c->current_opcode = 0;
}

static void h_cursor_left(void *ctx, uint8_t byte) {
    naplps_ctx_t *c = (naplps_ctx_t*)ctx;
    c->rst->cursor_x -= c->rst->cell_w;
    if (c->rst->cursor_x < 0) c->rst->cursor_x = 0;
    if (c->rst->attr_sel_2) {
        render_line(c->fb, c->rst->cursor_x, c->rst->cursor_y,
                    c->rst->cursor_x + c->rst->cell_w, c->rst->cursor_y, c->rst->fg_color);
    }
    c->current_opcode = 0;
}

static void h_begin_fill(void *ctx, uint8_t byte) {
    naplps_ctx_t *c = (naplps_ctx_t*)ctx;
    c->rst->draw_mode = 1;
    c->current_opcode = 0;
}

static void h_end_fill(void *ctx, uint8_t byte) {
    naplps_ctx_t *c = (naplps_ctx_t*)ctx;
    int xs[4] = {c->rst->cursor_x, c->rst->cursor_x + c->rst->cell_w,
                 c->rst->cursor_x + c->rst->cell_w, c->rst->cursor_x};
    int ys[4] = {c->rst->cursor_y, c->rst->cursor_y,
                 c->rst->cursor_y + c->rst->cell_h, c->rst->cursor_y + c->rst->cell_h};
    render_polygon_fill(c->fb, xs, ys, 4, c->rst->fg_color);
    c->rst->draw_mode = 0;
    c->current_opcode = 0;
}

static void h_attr_bit1_set(void *ctx, uint8_t byte) {
    naplps_ctx_t *c = (naplps_ctx_t*)ctx;
    c->attr_sel_1 = 1;
    c->current_opcode = 0;
}

static void h_attr_bit1_clr(void *ctx, uint8_t byte) {
    naplps_ctx_t *c = (naplps_ctx_t*)ctx;
    c->attr_sel_1 = 0;
    c->current_opcode = 0;
}

static void h_load_coord(void *ctx, uint8_t byte) {
    naplps_ctx_t *c = (naplps_ctx_t*)ctx;
    if (c->operand_count < 2) {
        c->operand_buffer[c->operand_count++] = byte;
    }
    if (c->operand_count == 2) {
        c->rst->cursor_x = c->operand_buffer[0] * 2;
        c->rst->cursor_y = c->operand_buffer[1] * 2;
        c->operand_count = 0;
    }
    c->current_opcode = 0;
}

static void h_char_cell_home(void *ctx, uint8_t byte) {
    naplps_ctx_t *c = (naplps_ctx_t*)ctx;
    c->rst->cursor_x = 0;
    c->rst->cursor_y = 0;
    c->current_opcode = 0;
}

static void h_accumulate_operand(void *ctx, uint8_t byte) {
    naplps_ctx_t *c = (naplps_ctx_t*)ctx;
    if (c->operand_count < 3) {
        c->operand_buffer[c->operand_count++] = byte;
    }
    c->current_opcode = 0;
}

static void h_commit_pending(void *ctx, uint8_t byte) {
    naplps_ctx_t *c = (naplps_ctx_t*)ctx;
    if (c->rst->pending_mode && !c->rst->mode_lock) {
        render_commit_mode(c->rst);
    }
    c->current_opcode = 0;
}

static void h_set_fg(void *ctx, uint8_t byte) {
    naplps_ctx_t *c = (naplps_ctx_t*)ctx;
    if (byte == 1 && c->rst->pending_mode) {
        render_commit_mode(c->rst);
    } else if (byte && !c->rst->pending_mode && !c->rst->mode_lock) {
        c->rst->pending_mode = 1;
    }
    c->current_opcode = 0;
}

static void h_set_bg(void *ctx, uint8_t byte) {
    naplps_ctx_t *c = (naplps_ctx_t*)ctx;
    if (byte == 1 && c->rst->pending_mode) {
        render_commit_mode(c->rst);
    } else if (byte && !c->rst->pending_mode && !c->rst->mode_lock) {
        c->rst->pending_mode = 2;
    }
    c->current_opcode = 0;
}

static void h_set_line_style(void *ctx, uint8_t byte) {
    naplps_ctx_t *c = (naplps_ctx_t*)ctx;
    if (byte == 1 && c->rst->pending_mode) {
        render_commit_mode(c->rst);
    } else if (byte > 1 && !c->rst->pending_mode && !c->rst->mode_lock) {
        c->rst->pending_mode = 3;
    }
    c->current_opcode = 0;
}

static void h_set_fill_pattern(void *ctx, uint8_t byte) {
    naplps_ctx_t *c = (naplps_ctx_t*)ctx;
    if (byte == 1 && c->rst->pending_mode) {
        render_commit_mode(c->rst);
    } else if (byte > 1 && !c->rst->pending_mode && !c->rst->mode_lock) {
        c->rst->pending_mode = 4;
    }
    c->current_opcode = 0;
}

static void h_set_char_set(void *ctx, uint8_t byte) {
    naplps_ctx_t *c = (naplps_ctx_t*)ctx;
    if (byte == 1 && c->rst->pending_mode) {
        render_commit_mode(c->rst);
    } else if (byte > 1 && !c->rst->pending_mode && !c->rst->mode_lock) {
        c->rst->pending_mode = 5;
    }
    c->current_opcode = 0;
}

static void h_draw_text(void *ctx, uint8_t byte) {
    naplps_ctx_t *c = (naplps_ctx_t*)ctx;
    if (byte == 0) {
        c->rst->text_mode = 0;
    } else {
        int cx = c->rst->cursor_x / c->rst->cell_w;
        int cy = c->rst->cursor_y / c->rst->cell_h;
        render_char_cell(c->fb, cx, cy, byte, c->rst->fg_color, c->rst->bg_color, c->rst->double_width);
        c->rst->cursor_x += c->rst->cell_w * (c->rst->double_width ? 2 : 1);
        if (c->rst->cursor_x >= FRAME_W) {
            c->rst->cursor_x = 0;
            c->rst->cursor_y += c->rst->cell_h;
            if (c->rst->cursor_y >= FRAME_H) {
                render_scroll_up(c->fb, c->rst->cell_h, c->rst->bg_color);
                c->rst->cursor_y -= c->rst->cell_h;
            }
        }
    }
    c->current_opcode = 0;
}

static void h_rect_fill(void *ctx, uint8_t byte) {
    naplps_ctx_t *c = (naplps_ctx_t*)ctx;
    render_rect_fill(c->fb, c->rst->cursor_x, c->rst->cursor_y,
                     c->rst->cell_w, c->rst->cell_h, c->rst->fg_color);
    c->current_opcode = 0;
}

static void h_prop_on(void *ctx, uint8_t byte) {
    naplps_ctx_t *c = (naplps_ctx_t*)ctx;
    c->rst->proportional = 1;
    c->current_opcode = 0;
}

static void h_prop_off(void *ctx, uint8_t byte) {
    naplps_ctx_t *c = (naplps_ctx_t*)ctx;
    c->rst->proportional = 0;
    c->current_opcode = 0;
}

static void h_cell_size_80x25(void *ctx, uint8_t byte) {
    naplps_ctx_t *c = (naplps_ctx_t*)ctx;
    render_set_cell_size(c->rst, 8, 16);
    c->current_opcode = 0;
}

static void h_cell_size_40x25(void *ctx, uint8_t byte) {
    naplps_ctx_t *c = (naplps_ctx_t*)ctx;
    render_set_cell_size(c->rst, 16, 16);
    c->current_opcode = 0;
}

static void h_blink_on(void *ctx, uint8_t byte) {
    naplps_ctx_t *c = (naplps_ctx_t*)ctx;
    c->rst->blink = 1;
    c->current_opcode = 0;
}

static void h_blink_off(void *ctx, uint8_t byte) {
    naplps_ctx_t *c = (naplps_ctx_t*)ctx;
    c->rst->blink = 0;
    c->current_opcode = 0;
}

static void h_double_wide_on(void *ctx, uint8_t byte) {
    naplps_ctx_t *c = (naplps_ctx_t*)ctx;
    c->rst->double_width = 1;
    c->current_opcode = 0;
}

static void h_double_wide_off(void *ctx, uint8_t byte) {
    naplps_ctx_t *c = (naplps_ctx_t*)ctx;
    c->rst->double_width = 0;
    c->current_opcode = 0;
}

static void h_gfx_mode(void *ctx, uint8_t byte) {
    naplps_ctx_t *c = (naplps_ctx_t*)ctx;
    c->rst->graphics_mode = byte & 3;
    c->current_opcode = 0;
}

static void h_conceal_off(void *ctx, uint8_t byte) {
    naplps_ctx_t *c = (naplps_ctx_t*)ctx;
    c->rst->conceal = 0;
    c->current_opcode = 0;
}

static void h_draw_text_ext(void *ctx, uint8_t byte) {
    naplps_ctx_t *c = (naplps_ctx_t*)ctx;
    if (c->rst->text_mode == 2) {
        render_rect_fill(c->fb, c->rst->cursor_x, c->rst->cursor_y,
                         c->rst->cell_w, c->rst->cell_h, c->rst->fg_color);
    } else {
        int cx = c->rst->cursor_x / c->rst->cell_w;
        int cy = c->rst->cursor_y / c->rst->cell_h;
        render_char_cell(c->fb, cx, cy, byte | 0x80, c->rst->fg_color, c->rst->bg_color, c->rst->double_width);
        c->rst->cursor_x += c->rst->cell_w * (c->rst->double_width ? 2 : 1);
        if (c->rst->cursor_x >= FRAME_W) {
            c->rst->cursor_x = 0;
            c->rst->cursor_y += c->rst->cell_h;
            if (c->rst->cursor_y >= FRAME_H) {
                render_scroll_up(c->fb, c->rst->cell_h, c->rst->bg_color);
                c->rst->cursor_y -= c->rst->cell_h;
            }
        }
    }
    c->current_opcode = 0;
}

static void h_polymarker(void *ctx, uint8_t byte) {
    naplps_ctx_t *c = (naplps_ctx_t*)ctx;
    int color = byte & 0xF;
    render_pixel(c->fb, c->rst->cursor_x, c->rst->cursor_y, color);
    c->current_opcode = 0;
}

static void h_define_palette(void *ctx, uint8_t byte) {
    naplps_ctx_t *c = (naplps_ctx_t*)ctx;
    if (c->operand_count < 48) {
        c->operand_buffer[c->operand_count++] = byte;
    }
    if (c->operand_count == 48) {
        for (int i = 0; i < 16; i++) {
            c->fb->palette[i][0] = c->operand_buffer[i*3] * 17;
            c->fb->palette[i][1] = c->operand_buffer[i*3+1] * 17;
            c->fb->palette[i][2] = c->operand_buffer[i*3+2] * 17;
        }
        c->operand_count = 0;
    }
    c->current_opcode = 0;
}

static void h_color_mode(void *ctx, uint8_t byte) {
    naplps_ctx_t *c = (naplps_ctx_t*)ctx;
    c->rst->draw_mode = (byte & 4) ? 1 : 0;
    c->current_opcode = 0;
}

static void h_bitmap_1plane(void *ctx, uint8_t byte) {
    naplps_ctx_t *c = (naplps_ctx_t*)ctx;
    if (c->operand_count < 2) {
        c->operand_buffer[c->operand_count++] = byte;
    } else {
        int w = c->operand_buffer[0];
        int h = c->operand_buffer[1];
        if (c->operand_count < 2 + ((w + 7)/8) * h) {
            c->operand_buffer[c->operand_count++] = byte;
        }
        if (c->operand_count >= 2 + ((w + 7)/8) * h) {
            render_bitmap(c->fb, c->rst->cursor_x, c->rst->cursor_y, w, h,
                          (uint8_t*)(c->operand_buffer + 2), 1, c->rst->fg_color, c->rst->bg_color);
            c->operand_count = 0;
        }
    }
    c->current_opcode = 0;
}

static void h_fallthrough(void *ctx, uint8_t byte) {
    naplps_ctx_t *c = (naplps_ctx_t*)ctx;
    c->current_opcode = 0;
}

handler_fn handler_table_t1[64] = {
    [0 ... 6] = h_nop,
    [7] = h_reset,
    [8] = h_cursor_up,
    [9] = h_nop,
    [10] = h_cursor_right,
    [11] = h_cursor_left,
    [12] = h_begin_fill,
    [13] = h_end_fill,
    [14] = h_attr_bit1_set,
    [15] = h_attr_bit1_clr,
    [16 ... 27] = h_nop,
    [28] = h_load_coord,
    [29] = h_nop,
    [30] = h_char_cell_home,
    [31] = h_accumulate_operand,
    [32] = h_set_fg,
    [33] = h_set_bg,
    [34] = h_set_line_style,
    [35] = h_set_fill_pattern,
    [36] = h_set_char_set,
    [37] = h_commit_pending,
    [38] = h_draw_text,
    [39] = h_rect_fill,
    [40] = h_prop_on,
    [41] = h_prop_off,
    [42] = h_nop,
    [43] = h_cell_size_40x25,
    [44 ... 52] = h_nop,
    [53] = h_blink_on,
    [54] = h_blink_off,
    [55] = h_double_wide_on,
    [56] = h_double_wide_off,
    [57 ... 58] = h_nop,
    [59] = h_gfx_mode,
    [60] = h_gfx_mode,
    [61] = h_gfx_mode,
    [62] = h_conceal_off,
    [63] = h_nop,
};

handler_fn handler_table_t2[128] = {
    [0 ... 6] = h_nop,
    [7] = h_reset,
    [8] = h_cursor_up,
    [9] = h_nop,
    [10] = h_cursor_right,
    [11] = h_cursor_left,
    [12] = h_begin_fill,
    [13] = h_end_fill,
    [14] = h_attr_bit1_set,
    [15] = h_attr_bit1_clr,
    [16 ... 24] = h_nop,
    [25] = h_nop,
    [26 ... 27] = h_nop,
    [28] = h_load_coord,
    [29] = h_nop,
    [30] = h_char_cell_home,
    [31] = h_accumulate_operand,
    [32] = h_set_fg,
    [33] = h_set_bg,
    [34] = h_set_line_style,
    [35] = h_set_fill_pattern,
    [36] = h_set_char_set,
    [37] = h_commit_pending,
    [38] = h_draw_text,
    [39] = h_rect_fill,
    [40] = h_prop_on,
    [41] = h_prop_off,
    [42] = h_nop,
    [43] = h_cell_size_40x25,
    [44 ... 52] = h_nop,
    [53] = h_blink_on,
    [54] = h_blink_off,
    [55] = h_double_wide_on,
    [56] = h_double_wide_off,
    [57 ... 58] = h_nop,
    [59] = h_gfx_mode,
    [60] = h_gfx_mode,
    [61] = h_gfx_mode,
    [62] = h_conceal_off,
    [63] = h_nop,
    [64 ... 95] = h_draw_text_ext,
    [96 ... 127] = h_draw_text_ext,
};

handler_fn handler_table_t3[128] = {
    [0 ... 6] = h_nop,
    [7] = h_reset,
    [8] = h_cursor_up,
    [9] = h_nop,
    [10] = h_cursor_right,
    [11] = h_cursor_left,
    [12] = h_begin_fill,
    [13] = h_end_fill,
    [14] = h_attr_bit1_set,
    [15] = h_attr_bit1_clr,
    [16 ... 24] = h_nop,
    [25] = h_nop,
    [26 ... 27] = h_nop,
    [28] = h_load_coord,
    [29] = h_nop,
    [30] = h_char_cell_home,
    [31] = h_accumulate_operand,
    [32] = h_set_fg,
    [33] = h_set_bg,
    [34] = h_set_line_style,
    [35] = h_set_fill_pattern,
    [36] = h_set_char_set,
    [37] = h_commit_pending,
    [38] = h_draw_text,
    [39] = h_rect_fill,
    [40] = h_prop_on,
    [41] = h_prop_off,
    [42] = h_nop,
    [43] = h_cell_size_40x25,
    [44 ... 52] = h_nop,
    [53] = h_blink_on,
    [54] = h_blink_off,
    [55] = h_double_wide_on,
    [56] = h_double_wide_off,
    [57 ... 58] = h_nop,
    [59] = h_gfx_mode,
    [60] = h_gfx_mode,
    [61] = h_gfx_mode,
    [62] = h_conceal_off,
    [63] = h_nop,
    [64 ... 95] = h_draw_text_ext,
    [96 ... 127] = h_draw_text_ext,
};

handler_fn handler_table_t4[128] = {
    [0 ... 6] = h_nop,
    [7] = h_reset,
    [8] = h_cursor_up,
    [9] = h_nop,
    [10] = h_cursor_right,
    [11] = h_cursor_left,
    [12] = h_begin_fill,
    [13] = h_end_fill,
    [14] = h_attr_bit1_set,
    [15] = h_attr_bit1_clr,
    [16 ... 24] = h_nop,
    [25] = h_nop,
    [26 ... 27] = h_nop,
    [28] = h_load_coord,
    [29] = h_nop,
    [30] = h_char_cell_home,
    [31] = h_accumulate_operand,
    [32] = h_set_fg,
    [33] = h_set_bg,
    [34] = h_set_line_style,
    [35] = h_set_fill_pattern,
    [36] = h_set_char_set,
    [37] = h_commit_pending,
    [38] = h_draw_text,
    [39] = h_rect_fill,
    [40] = h_prop_on,
    [41] = h_prop_off,
    [42] = h_nop,
    [43] = h_cell_size_40x25,
    [44 ... 52] = h_nop,
    [53] = h_blink_on,
    [54] = h_blink_off,
    [55] = h_double_wide_on,
    [56] = h_double_wide_off,
    [57 ... 58] = h_nop,
    [59] = h_gfx_mode,
    [60] = h_gfx_mode,
    [61] = h_gfx_mode,
    [62] = h_conceal_off,
    [63] = h_nop,
    [64 ... 95] = h_draw_text_ext,
    [96 ... 127] = h_draw_text_ext,
};

const dispatch_table_t dispatch_tables[4] = {
    { handler_table_t1, 64, 0 },
    { handler_table_t2, 128, 0 },
    { handler_table_t3, 128, 0 },
    { handler_table_t4, 128, 0 },
};

void naplps_init(naplps_ctx_t *ctx, render_state_t *rst, framebuf_t *fb, framebuf_t *frames, int max_frames) {
    memset(ctx, 0, sizeof(*ctx));
    ctx->rst = rst;
    ctx->fb = fb;
    ctx->frames = frames;
    ctx->max_frames = max_frames;
    ctx->state = 1;
    render_init(fb, rst);
}

void naplps_reset(naplps_ctx_t *ctx) {
    ctx->state = 1;
    ctx->current_opcode = 0;
    ctx->current_byte = 0;
    ctx->saved_byte = 0;
    ctx->attr_sel_1 = 0;
    ctx->attr_sel_2 = 0;
    memset(ctx->attr_bits, 0, sizeof(ctx->attr_bits));
    ctx->operand_count = 0;
    render_init(ctx->fb, ctx->rst);
}

static inline handler_fn get_handler(naplps_ctx_t *ctx, uint8_t byte) {
    int table_idx = 0;
    int idx = byte;
    if (ctx->state == 1) {
        if (ctx->attr_sel_2) { table_idx = 1; idx = byte & 0x7F; }
        else { table_idx = 0; idx = byte & 0x3F; }
    } else if (ctx->state == 3) {
        table_idx = 2;
        idx = byte & 0x7F;
    } else {
        table_idx = 3;
        idx = byte & 0x7F;
    }
    const dispatch_table_t *t = &dispatch_tables[table_idx];
    if (idx >= t->size) idx = t->size - 1;
    return t->table[idx];
}

int naplps_process(naplps_ctx_t *ctx, const uint8_t *data, size_t len) {
    for (size_t i = 0; i < len; i++) {
        uint8_t byte = data[i];
        if (ctx->state == 1) {
            if (byte == 0x1B) {
                ctx->state = 2;
                continue;
            }
            if (byte >= 0x80) {
                ctx->state = 3;
                byte -= 0x40;
            }
        } else if (ctx->state == 2) {
            if (byte == 0x25) {
                ctx->saved_byte = byte;
                continue;
            } else if (ctx->saved_byte == 0x25 && byte == 0x41) {
                ctx->state = 1;
                ctx->saved_byte = 0;
                continue;
            }
            ctx->state = 1;
        } else if (ctx->state == 3) {
            byte -= 0x40;
            ctx->state = 1;
        }

        ctx->current_byte = byte;
        handler_fn h = get_handler(ctx, byte);
        h(ctx, byte);

        if (ctx->frame_count < ctx->max_frames) {
            render_copy_frame(ctx->fb, &ctx->frames[ctx->frame_count++]);
        }
    }
    return ctx->frame_count;
}

void naplps_get_frame(naplps_ctx_t *ctx, int frame_idx, framebuf_t *out) {
    if (frame_idx >= 0 && frame_idx < ctx->frame_count) {
        render_copy_frame(&ctx->frames[frame_idx], out);
    }
}