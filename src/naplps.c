#include "naplps.h"
#include "render.h"
#include <string.h>
#include <stdlib.h>
#include <stdio.h>

#define ST_NORMAL  1
#define ST_ESC     2
#define ST_TRANS   3
#define ST_PARAM   4

#define T1_BASE 0xa000
#define T2_BASE 0xa767
#define T3_BASE 0xadc0
#define T4_BASE 0xb3f2

#define T1_SIZE 64
#define T2_SIZE 128
#define T3_SIZE 128
#define T4_SIZE 128

static void h_nop(void *ctx, uint8_t byte);
static void h_reset(void *ctx, uint8_t byte);
static void h_cursor_up(void *ctx, uint8_t byte);
static void h_cursor_right(void *ctx, uint8_t byte);
static void h_cursor_left(void *ctx, uint8_t byte);
static void h_begin_fill(void *ctx, uint8_t byte);
static void h_end_fill(void *ctx, uint8_t byte);
static void h_attr_bit1_set(void *ctx, uint8_t byte);
static void h_attr_bit1_clr(void *ctx, uint8_t byte);
static void h_load_coord(void *ctx, uint8_t byte);
static void h_char_cell_home(void *ctx, uint8_t byte);
static void h_accumulate_operand(void *ctx, uint8_t byte);
static void h_commit_pending(void *ctx, uint8_t byte);
static void h_set_fg(void *ctx, uint8_t byte);
static void h_set_bg(void *ctx, uint8_t byte);
static void h_set_line_style(void *ctx, uint8_t byte);
static void h_set_fill_pattern(void *ctx, uint8_t byte);
static void h_set_char_set(void *ctx, uint8_t byte);
static void h_draw_text(void *ctx, uint8_t byte);
static void h_rect_fill(void *ctx, uint8_t byte);
static void h_prop_on(void *ctx, uint8_t byte);
static void h_prop_off(void *ctx, uint8_t byte);
static void h_cell_size_80x25(void *ctx, uint8_t byte);
static void h_cell_size_40x25(void *ctx, uint8_t byte);
static void h_blink_on(void *ctx, uint8_t byte);
static void h_blink_off(void *ctx, uint8_t byte);
static void h_double_wide_on(void *ctx, uint8_t byte);
static void h_double_wide_off(void *ctx, uint8_t byte);
static void h_gfx_mode(void *ctx, uint8_t byte);
static void h_conceal_off(void *ctx, uint8_t byte);
static void h_draw_text_ext(void *ctx, uint8_t byte);
static void h_polymarker(void *ctx, uint8_t byte);
static void h_define_palette(void *ctx, uint8_t byte);
static void h_color_mode(void *ctx, uint8_t byte);
static void h_bitmap_1plane(void *ctx, uint8_t byte);
static void h_fallthrough(void *ctx, uint8_t byte);

typedef void (*handler_fn)(void *ctx, uint8_t byte);

static handler_fn handler_table_t1[T1_SIZE];
static handler_fn handler_table_t2[T2_SIZE];
static handler_fn handler_table_t3[T3_SIZE];
static handler_fn handler_table_t4[T4_SIZE];

static void init_handler_tables(void) {
    static int initialized = 0;
    if (initialized) return;
    initialized = 1;

    for (int i = 0; i < T1_SIZE; i++) handler_table_t1[i] = h_nop;
    for (int i = 0; i < T2_SIZE; i++) handler_table_t2[i] = h_nop;
    for (int i = 0; i < T3_SIZE; i++) handler_table_t3[i] = h_nop;
    for (int i = 0; i < T4_SIZE; i++) handler_table_t4[i] = h_nop;

    handler_table_t1[0] = h_nop; handler_table_t1[1] = h_nop; handler_table_t1[2] = h_nop;
    handler_table_t1[3] = h_nop; handler_table_t1[4] = h_nop; handler_table_t1[5] = h_nop;
    handler_table_t1[6] = h_nop;
    handler_table_t1[7] = h_reset;
    handler_table_t1[8] = h_cursor_up;
    handler_table_t1[9] = h_nop;
    handler_table_t1[10] = h_cursor_right;
    handler_table_t1[11] = h_cursor_left;
    handler_table_t1[12] = h_begin_fill;
    handler_table_t1[13] = h_end_fill;
    handler_table_t1[14] = h_attr_bit1_set;
    handler_table_t1[15] = h_attr_bit1_clr;
    for (int i = 16; i <= 27; i++) handler_table_t1[i] = h_nop;
    handler_table_t1[28] = h_load_coord;
    handler_table_t1[29] = h_nop;
    handler_table_t1[30] = h_char_cell_home;
    handler_table_t1[31] = h_accumulate_operand;
    handler_table_t1[32] = h_set_fg;
    handler_table_t1[33] = h_set_bg;
    handler_table_t1[34] = h_set_line_style;
    handler_table_t1[35] = h_set_fill_pattern;
    handler_table_t1[36] = h_set_char_set;
    handler_table_t1[37] = h_commit_pending;
    handler_table_t1[38] = h_draw_text;
    handler_table_t1[39] = h_rect_fill;
    handler_table_t1[40] = h_prop_on;
    handler_table_t1[41] = h_prop_off;
    handler_table_t1[42] = h_nop;
    handler_table_t1[43] = h_cell_size_40x25;
    for (int i = 44; i <= 52; i++) handler_table_t1[i] = h_nop;
    handler_table_t1[53] = h_blink_on;
    handler_table_t1[54] = h_blink_off;
    handler_table_t1[55] = h_double_wide_on;
    handler_table_t1[56] = h_double_wide_off;
    handler_table_t1[57] = h_nop; handler_table_t1[58] = h_nop;
    handler_table_t1[59] = h_gfx_mode;
    handler_table_t1[60] = h_gfx_mode;
    handler_table_t1[61] = h_gfx_mode;
    handler_table_t1[62] = h_conceal_off;
    handler_table_t1[63] = h_nop;

    for (int i = 0; i < 7; i++) handler_table_t2[i] = h_nop;
    handler_table_t2[7] = h_reset;
    handler_table_t2[8] = h_cursor_up;
    handler_table_t2[9] = h_nop;
    handler_table_t2[10] = h_cursor_right;
    handler_table_t2[11] = h_cursor_left;
    handler_table_t2[12] = h_begin_fill;
    handler_table_t2[13] = h_end_fill;
    handler_table_t2[14] = h_attr_bit1_set;
    handler_table_t2[15] = h_attr_bit1_clr;
    for (int i = 16; i <= 24; i++) handler_table_t2[i] = h_nop;
    handler_table_t2[25] = h_nop;
    handler_table_t2[26] = h_nop; handler_table_t2[27] = h_nop;
    handler_table_t2[28] = h_load_coord;
    handler_table_t2[29] = h_nop;
    handler_table_t2[30] = h_char_cell_home;
    handler_table_t2[31] = h_accumulate_operand;
    handler_table_t2[32] = h_set_fg;
    handler_table_t2[33] = h_set_bg;
    handler_table_t2[34] = h_set_line_style;
    handler_table_t2[35] = h_set_fill_pattern;
    handler_table_t2[36] = h_set_char_set;
    handler_table_t2[37] = h_commit_pending;
    handler_table_t2[38] = h_draw_text;
    handler_table_t2[39] = h_rect_fill;
    handler_table_t2[40] = h_prop_on;
    handler_table_t2[41] = h_prop_off;
    handler_table_t2[42] = h_nop;
    handler_table_t2[43] = h_cell_size_40x25;
    for (int i = 44; i <= 52; i++) handler_table_t2[i] = h_nop;
    handler_table_t2[53] = h_blink_on;
    handler_table_t2[54] = h_blink_off;
    handler_table_t2[55] = h_double_wide_on;
    handler_table_t2[56] = h_double_wide_off;
    handler_table_t2[57] = h_nop; handler_table_t2[58] = h_nop;
    handler_table_t2[59] = h_gfx_mode;
    handler_table_t2[60] = h_gfx_mode;
    handler_table_t2[61] = h_gfx_mode;
    handler_table_t2[62] = h_conceal_off;
    handler_table_t2[63] = h_nop;
    for (int i = 64; i <= 95; i++) handler_table_t2[i] = h_draw_text_ext;
    for (int i = 96; i <= 127; i++) handler_table_t2[i] = h_draw_text_ext;

    for (int i = 0; i < 7; i++) handler_table_t3[i] = h_nop;
    handler_table_t3[7] = h_reset;
    handler_table_t3[8] = h_cursor_up;
    handler_table_t3[9] = h_nop;
    handler_table_t3[10] = h_cursor_right;
    handler_table_t3[11] = h_cursor_left;
    handler_table_t3[12] = h_begin_fill;
    handler_table_t3[13] = h_end_fill;
    handler_table_t3[14] = h_attr_bit1_set;
    handler_table_t3[15] = h_attr_bit1_clr;
    for (int i = 16; i <= 24; i++) handler_table_t3[i] = h_nop;
    handler_table_t3[25] = h_nop;
    handler_table_t3[26] = h_nop; handler_table_t3[27] = h_nop;
    handler_table_t3[28] = h_load_coord;
    handler_table_t3[29] = h_nop;
    handler_table_t3[30] = h_char_cell_home;
    handler_table_t3[31] = h_accumulate_operand;
    handler_table_t3[32] = h_set_fg;
    handler_table_t3[33] = h_set_bg;
    handler_table_t3[34] = h_set_line_style;
    handler_table_t3[35] = h_set_fill_pattern;
    handler_table_t3[36] = h_set_char_set;
    handler_table_t3[37] = h_commit_pending;
    handler_table_t3[38] = h_draw_text;
    handler_table_t3[39] = h_rect_fill;
    handler_table_t3[40] = h_prop_on;
    handler_table_t3[41] = h_prop_off;
    handler_table_t3[42] = h_nop;
    handler_table_t3[43] = h_cell_size_40x25;
    for (int i = 44; i <= 52; i++) handler_table_t3[i] = h_nop;
    handler_table_t3[53] = h_blink_on;
    handler_table_t3[54] = h_blink_off;
    handler_table_t3[55] = h_double_wide_on;
    handler_table_t3[56] = h_double_wide_off;
    handler_table_t3[57] = h_nop; handler_table_t3[58] = h_nop;
    handler_table_t3[59] = h_gfx_mode;
    handler_table_t3[60] = h_gfx_mode;
    handler_table_t3[61] = h_gfx_mode;
    handler_table_t3[62] = h_conceal_off;
    handler_table_t3[63] = h_nop;
    for (int i = 64; i <= 95; i++) handler_table_t3[i] = h_draw_text_ext;
    for (int i = 96; i <= 127; i++) handler_table_t3[i] = h_draw_text_ext;

    for (int i = 0; i < 7; i++) handler_table_t4[i] = h_nop;
    handler_table_t4[7] = h_reset;
    handler_table_t4[8] = h_cursor_up;
    handler_table_t4[9] = h_nop;
    handler_table_t4[10] = h_cursor_right;
    handler_table_t4[11] = h_cursor_left;
    handler_table_t4[12] = h_begin_fill;
    handler_table_t4[13] = h_end_fill;
    handler_table_t4[14] = h_attr_bit1_set;
    handler_table_t4[15] = h_attr_bit1_clr;
    for (int i = 16; i <= 24; i++) handler_table_t4[i] = h_nop;
    handler_table_t4[25] = h_nop;
    handler_table_t4[26] = h_nop; handler_table_t4[27] = h_nop;
    handler_table_t4[28] = h_load_coord;
    handler_table_t4[29] = h_nop;
    handler_table_t4[30] = h_char_cell_home;
    handler_table_t4[31] = h_accumulate_operand;
    handler_table_t4[32] = h_set_fg;
    handler_table_t4[33] = h_set_bg;
    handler_table_t4[34] = h_set_line_style;
    handler_table_t4[35] = h_set_fill_pattern;
    handler_table_t4[36] = h_set_char_set;
    handler_table_t4[37] = h_commit_pending;
    handler_table_t4[38] = h_draw_text;
    handler_table_t4[39] = h_rect_fill;
    handler_table_t4[40] = h_prop_on;
    handler_table_t4[41] = h_prop_off;
    handler_table_t4[42] = h_nop;
    handler_table_t4[43] = h_cell_size_40x25;
    for (int i = 44; i <= 52; i++) handler_table_t4[i] = h_nop;
    handler_table_t4[53] = h_blink_on;
    handler_table_t4[54] = h_blink_off;
    handler_table_t4[55] = h_double_wide_on;
    handler_table_t4[56] = h_double_wide_off;
    handler_table_t4[57] = h_nop; handler_table_t4[58] = h_nop;
    handler_table_t4[59] = h_gfx_mode;
    handler_table_t4[60] = h_gfx_mode;
    handler_table_t4[61] = h_gfx_mode;
    handler_table_t4[62] = h_conceal_off;
    handler_table_t4[63] = h_nop;
    for (int i = 64; i <= 95; i++) handler_table_t4[i] = h_draw_text_ext;
    for (int i = 96; i <= 127; i++) handler_table_t4[i] = h_draw_text_ext;
}

static inline handler_fn get_handler(int table_idx, uint8_t opcode) {
    switch (table_idx) {
        case 0: return (opcode < T1_SIZE) ? handler_table_t1[opcode] : h_fallthrough;
        case 1: return (opcode < T2_SIZE) ? handler_table_t2[opcode] : h_fallthrough;
        case 2: return (opcode < T3_SIZE) ? handler_table_t3[opcode] : h_fallthrough;
        case 3: return (opcode < T4_SIZE) ? handler_table_t4[opcode] : h_fallthrough;
        default: return h_fallthrough;
    }
}

static void write_trace(naplps_ctx_t *ctx, int byte_index, uint8_t raw_byte,
                        uint8_t state_in, uint8_t state_out, uint8_t opcode,
                        int table_idx, int entry_idx, const char *handler_name, int accum_value) {
    if (ctx->trace_fp) {
        fprintf(ctx->trace_fp, "%d\t0x%02x\t%d\t%d\t0x%02x\t%d\t%d\t%s\t%d\n",
                byte_index, raw_byte, state_in, state_out, opcode,
                table_idx, entry_idx, handler_name, accum_value);
    }
}

void naplps_init(naplps_ctx_t *ctx, render_state_t *rst, framebuf_t *fb, framebuf_t *frames, int max_frames) {
    memset(ctx, 0, sizeof(*ctx));
    ctx->rst = rst;
    ctx->fb = fb;
    ctx->frames = frames;
    ctx->max_frames = max_frames;
    ctx->state = ST_NORMAL;
    ctx->attr_sel_1 = 0;
    ctx->attr_sel_2 = 0;
    ctx->temp_attr_sel = 0;
    ctx->operand_buf_len = 0;
    ctx->esc_param_buf_len = 0;
    ctx->output_enabled = 1;
    ctx->esc_pending = 0;
    ctx->pending_mode = 0;
    ctx->mode_lock = 0;
    ctx->stop_after = 0;
    ctx->trace_fp = NULL;
    ctx->byte_index = 0;

    memset(ctx->attr_table, 0, sizeof(ctx->attr_table));
    ctx->attr_table[0] = 0x02;
    ctx->attr_table[1] = 0x04;
    ctx->attr_table[2] = 0x03;
    ctx->attr_table[3] = 0x05;

    init_handler_tables();
    render_init(fb, rst);
}

void naplps_reset(naplps_ctx_t *ctx) {
    ctx->state = ST_NORMAL;
    ctx->current_opcode = 0;
    ctx->current_byte = 0;
    ctx->saved_byte = 0;
    ctx->attr_sel_1 = 0;
    ctx->attr_sel_2 = 0;
    ctx->temp_attr_sel = 0;
    memset(ctx->attr_table, 0, sizeof(ctx->attr_table));
    ctx->attr_table[0] = 0x02;
    ctx->attr_table[1] = 0x04;
    ctx->attr_table[2] = 0x03;
    ctx->attr_table[3] = 0x05;
    ctx->operand_buf_len = 0;
    ctx->esc_param_buf_len = 0;
    ctx->output_enabled = 1;
    ctx->esc_pending = 0;
    ctx->pending_mode = 0;
    ctx->mode_lock = 0;
    ctx->byte_index = 0;
    render_init(ctx->fb, ctx->rst);
}

void naplps_set_stop_after(naplps_ctx_t *ctx, int n) {
    ctx->stop_after = n;
}

void naplps_set_trace(naplps_ctx_t *ctx, FILE *fp) {
    ctx->trace_fp = fp;
    if (fp) {
        fprintf(fp, "byte_index\traw_byte\tstate_in\tstate_out\topcode\ttable\tentry\thandler\taccum\n");
    }
}

static void operand_buf_append(naplps_ctx_t *ctx, uint8_t byte) {
    if (ctx->operand_buf_len < 255) {
        ctx->operand_buf[ctx->operand_buf_len++] = byte;
        ctx->operand_buf[ctx->operand_buf_len] = 0;
    }
}

static int operand_buf_parse_int(naplps_ctx_t *ctx) {
    if (ctx->operand_buf_len == 0) return 1;
    int val = atoi((char*)ctx->operand_buf);
    ctx->operand_buf_len = 0;
    ctx->operand_buf[0] = 0;
    return val;
}

static void esc_param_buf_append(naplps_ctx_t *ctx, uint8_t byte) {
    if (ctx->esc_param_buf_len < 255) {
        ctx->esc_param_buf[ctx->esc_param_buf_len++] = byte;
        ctx->esc_param_buf[ctx->esc_param_buf_len] = 0;
    }
}

static void dispatch_handler(naplps_ctx_t *ctx, int table_idx, uint8_t opcode, uint8_t byte, const char *handler_name) {
    handler_fn h = get_handler(table_idx, opcode);
    if (h) h(ctx, byte);
    ctx->current_opcode = 0;
}

int naplps_process(naplps_ctx_t *ctx, const uint8_t *data, size_t len) {
    for (size_t i = 0; i < len; i++) {
        uint8_t raw_byte = data[i];
        uint8_t state_in = ctx->state;
        uint8_t byte = raw_byte;
        uint8_t opcode = 0;
        int table_idx = -1;
        int entry_idx = -1;
        const char *handler_name = "?";
        int accum_value = ctx->operand_buf_len;
        int should_break = 0;

        switch (ctx->state) {
            case ST_NORMAL: {
                if (raw_byte == 0x1b) {
                    ctx->state = ST_ESC;
                    write_trace(ctx, ctx->byte_index, raw_byte, state_in, ctx->state, 0, -1, -1, "ESC->ST_ESC", accum_value);
                    ctx->byte_index++;
                    if (ctx->stop_after > 0 && ctx->byte_index >= ctx->stop_after) should_break = 1;
                    break;
                }

                if (!ctx->output_enabled) {
                    if (raw_byte == 0x0c) {
                    } else if (raw_byte == 0x09) {
                    } else {
                    }
                    write_trace(ctx, ctx->byte_index, raw_byte, state_in, ctx->state, 0, -1, -1, "output_disabled", accum_value);
                    ctx->byte_index++;
                    if (ctx->stop_after > 0 && ctx->byte_index >= ctx->stop_after) should_break = 1;
                    break;
                }

                ctx->current_byte = raw_byte;
                uint8_t attr = 0;

                if ((raw_byte & 0x60) == 0) {
                    attr = (raw_byte & 0x80) ? 1 : 0;
                } else if ((raw_byte & 0x80) == 0) {
                    if (ctx->temp_attr_sel == 0) {
                        attr = ctx->attr_table[ctx->attr_sel_2];
                    } else {
                        attr = ctx->attr_table[ctx->temp_attr_sel];
                        ctx->temp_attr_sel = 0;
                    }
                } else {
                    attr = ctx->attr_table[ctx->attr_sel_1];
                }

                byte = raw_byte & 0x7f;

                if (ctx->current_opcode != 0 &&
                    ((ctx->current_opcode >> 5) != attr || (byte & 0x40) == 0)) {
                    uint8_t old_opcode = ctx->current_opcode;
                    if (!((old_opcode != 0x1c && (old_opcode < 0x1f || old_opcode > 0x26)) ||
                          (byte < 0x1f || byte > 0x80))) {
                        attr = 0;
                    } else {
                        ctx->saved_byte = byte;
                        ctx->current_byte = 0;
                        opcode = old_opcode;
                        table_idx = 0;
                        entry_idx = opcode;
                        handler_name = "T1_re-dispatch";
                        write_trace(ctx, ctx->byte_index, raw_byte, state_in, ctx->state, opcode, table_idx, entry_idx, handler_name, accum_value);
                        dispatch_handler(ctx, table_idx, opcode, 0, handler_name);
                        ctx->byte_index++;
                        i--;
                        continue;
                    }
                }

                if (attr & 2) {
                    ctx->current_opcode = attr << 5;
                    opcode = ctx->current_opcode;
                    table_idx = 1;
                    entry_idx = opcode;
                    handler_name = "T1->T2";
                    write_trace(ctx, ctx->byte_index, raw_byte, state_in, ctx->state, opcode, table_idx, entry_idx, handler_name, accum_value);
                    dispatch_handler(ctx, table_idx, opcode, byte, handler_name);
                } else if (ctx->current_opcode == 0) {
                    ctx->current_opcode = attr * 32 + (byte & 0x1f);
                    ctx->current_byte = 1;
                    opcode = ctx->current_opcode;
                    table_idx = 2;
                    entry_idx = opcode;
                    handler_name = "T1->T3";
                    write_trace(ctx, ctx->byte_index, raw_byte, state_in, ctx->state, opcode, table_idx, entry_idx, handler_name, accum_value);
                    dispatch_handler(ctx, table_idx, opcode, byte, handler_name);
                } else {
                    opcode = ctx->current_opcode;
                    table_idx = 3;
                    entry_idx = opcode;
                    handler_name = "T1->T4";
                    write_trace(ctx, ctx->byte_index, raw_byte, state_in, ctx->state, opcode, table_idx, entry_idx, handler_name, accum_value);
                    dispatch_handler(ctx, table_idx, opcode, byte, handler_name);
                }
                break;
            }

            case ST_ESC: {
                uint8_t attr = 0;
                ctx->state = ST_NORMAL;
                if (raw_byte == 0x5b) {
                    ctx->state = ST_TRANS;
                    write_trace(ctx, ctx->byte_index, raw_byte, state_in, ctx->state, 0, -1, -1, "ESC[->ST_TRANS", accum_value);
                    ctx->byte_index++;
                    continue;
                }

                if (raw_byte >= 0x40 && raw_byte < 0x60) {
                    byte = raw_byte - 0x40;
                    attr = 1;
                    if (ctx->current_opcode == 0 || ((ctx->current_opcode % 32 == 1) && (raw_byte & 0x40))) {
                        ctx->current_opcode = byte + 32;
                        ctx->current_byte = 1;
                        opcode = ctx->current_opcode;
                        table_idx = 4;
                        entry_idx = opcode;
                        handler_name = "ESC@-_->T@";
                        write_trace(ctx, ctx->byte_index, raw_byte, state_in, ctx->state, opcode, table_idx, entry_idx, handler_name, accum_value);
                        dispatch_handler(ctx, table_idx, opcode, byte, handler_name);
                    } else {
                        ctx->saved_byte = byte;
                        ctx->current_byte = 0;
                        opcode = ctx->current_opcode;
                        table_idx = 5;
                        entry_idx = opcode;
                        handler_name = "ESC@-_re-dispatch";
                        write_trace(ctx, ctx->byte_index, raw_byte, state_in, ctx->state, opcode, table_idx, entry_idx, handler_name, accum_value);
                        dispatch_handler(ctx, table_idx, opcode, 0, handler_name);
                    }
                } else if (raw_byte < 0x20 || raw_byte > 0x2f) {
                    switch (raw_byte) {
                        case 0x7e: ctx->attr_sel_1 = 1; break;
                        case 0x7d: ctx->attr_sel_1 = 2; break;
                        case 0x6e: ctx->attr_sel_2 = 2; break;
                        case 0x7c: ctx->attr_sel_1 = 3; break;
                        case 0x6f: ctx->attr_sel_2 = 3; break;
                        default:
                            ctx->state = ST_NORMAL;
                            ctx->operand_buf_len = 0;
                            ctx->operand_buf[0] = 0;
                            break;
                    }
                    write_trace(ctx, ctx->byte_index, raw_byte, state_in, ctx->state, 0, -1, -1, "ESC_attr_sel", accum_value);
                } else {
                    ctx->esc_param_buf_len = 0;
                    ctx->esc_param_buf[0] = 0;
                    esc_param_buf_append(ctx, raw_byte);
                    ctx->state = ST_PARAM;
                    write_trace(ctx, ctx->byte_index, raw_byte, state_in, ctx->state, 0, -1, -1, "ESC_param->ST_PARAM", accum_value);
                }
                break;
            }

            case ST_TRANS: {
                if (raw_byte < 0x30 || (raw_byte > 0x39 && raw_byte != 0x3b)) {
                    ctx->state = ST_NORMAL;
                    if (ctx->output_enabled) {
                        switch (raw_byte) {
                            case 0x41: case 0x66:
                                ctx->rst->cursor_y -= ctx->rst->cell_h;
                                if (ctx->rst->cursor_y < 0) ctx->rst->cursor_y = 0;
                                break;
                            case 0x42:
                                ctx->rst->cursor_y += ctx->rst->cell_h;
                                if (ctx->rst->cursor_y >= FRAME_H) {
                                    render_scroll_up(ctx->fb, ctx->rst->cell_h, ctx->rst->bg_color);
                                    ctx->rst->cursor_y -= ctx->rst->cell_h;
                                }
                                break;
                            case 0x43:
                                ctx->rst->cursor_x += ctx->rst->cell_w;
                                if (ctx->rst->cursor_x >= FRAME_W) {
                                    ctx->rst->cursor_x = 0;
                                    ctx->rst->cursor_y += ctx->rst->cell_h;
                                }
                                break;
                            case 0x44:
                                ctx->rst->cursor_x -= ctx->rst->cell_w;
                                if (ctx->rst->cursor_x < 0) ctx->rst->cursor_x = 0;
                                break;
                            case 0x4a:
                                render_clear(ctx->fb, ctx->rst->bg_color);
                                ctx->rst->cursor_x = 0;
                                ctx->rst->cursor_y = 0;
                                break;
                            case 0x4b:
                                ctx->rst->cursor_x = 0;
                                break;
                            case 0x73:
                                ctx->saved_cursor_x = ctx->rst->cursor_x;
                                ctx->saved_cursor_y = ctx->rst->cursor_y;
                                break;
                            case 0x75:
                                ctx->rst->cursor_x = ctx->saved_cursor_x;
                                ctx->rst->cursor_y = ctx->saved_cursor_y;
                                break;
                            case 0x6d:
                                while (ctx->operand_buf_len > 0) {
                                    int param = operand_buf_parse_int(ctx);
                                    switch (param) {
                                        case 0: ctx->rst->char_width = 7; ctx->rst->draw_flags = 0; break;
                                        case 1: ctx->rst->proportional = 8; break;
                                        case 5: ctx->rst->proportional = 0x10; break;
                                        case 8: ctx->rst->char_width = 0; ctx->rst->draw_flags = 0; break;
                                        case 0x1e: ctx->rst->char_width = 0; break;
                                        case 0x1f: ctx->rst->char_width = 4; break;
                                        case 0x20: ctx->rst->char_width = 2; break;
                                        case 0x21: ctx->rst->char_width = 6; break;
                                        case 0x22: ctx->rst->char_width = 1; break;
                                        case 0x23: ctx->rst->char_width = 5; break;
                                        case 0x24: ctx->rst->char_width = 3; break;
                                        case 0x25: ctx->rst->char_width = 7; break;
                                        case 0x28: ctx->rst->draw_flags = 0; break;
                                        case 0x29: ctx->rst->draw_flags = 4; break;
                                        case 0x2a: ctx->rst->draw_flags = 2; break;
                                        case 0x2b: ctx->rst->draw_flags = 6; break;
                                        case 0x2c: ctx->rst->draw_flags = 1; break;
                                        case 0x2d: ctx->rst->draw_flags = 5; break;
                                        case 0x2e: ctx->rst->draw_flags = 3; break;
                                        case 0x2f: ctx->rst->draw_flags = 7; break;
                                    }
                                }
                                break;
                        }
                    }
                    write_trace(ctx, ctx->byte_index, raw_byte, state_in, ctx->state, 0, -1, -1, "ST_TRANS_cmd", accum_value);
                } else {
                    esc_param_buf_append(ctx, raw_byte);
                    write_trace(ctx, ctx->byte_index, raw_byte, state_in, ctx->state, 0, -1, -1, "ST_TRANS_digit", accum_value);
                }
                break;
            }

            case ST_PARAM: {
                ctx->state = ST_NORMAL;
                if (raw_byte < 0x20 || raw_byte > 0x2f) {
                    if (raw_byte == 0x41 && ctx->esc_param_buf_len > 0 && ctx->esc_param_buf[0] == '%') {
                        ctx->operand_buf_len = 0;
                        ctx->operand_buf[0] = 0;
                        write_trace(ctx, ctx->byte_index, raw_byte, state_in, ctx->state, 0, -1, -1, "ESC%_A", accum_value);
                    } else if (raw_byte == 0x46) {
                        ctx->operand_buf_len = 0;
                        ctx->operand_buf[0] = 0;
                        write_trace(ctx, ctx->byte_index, raw_byte, state_in, ctx->state, 0, -1, -1, "ESC_F", accum_value);
                    } else if (raw_byte == 0x42 || raw_byte == 0x7c || raw_byte == 0x57 ||
                               raw_byte == 0x7d || raw_byte == 0x7a || raw_byte == 0x7b) {
                        uint8_t designator = 0;
                        if (raw_byte == 0x42) designator = 2;
                        else if (raw_byte == 0x7c) designator = 3;
                        else if (raw_byte == 0x57) designator = 4;
                        else if (raw_byte == 0x7d) designator = 5;
                        else if (raw_byte == 0x7a) designator = 6;
                        else if (raw_byte == 0x7b) designator = 7;

                        char final_char = ctx->esc_param_buf_len > 0 ? ctx->esc_param_buf[0] : 0;
                        if (final_char == '(') ctx->attr_table[0] = designator;
                        else if (final_char == ')' || final_char == '-') ctx->attr_table[1] = designator;
                        else if (final_char == '*' || final_char == '.') ctx->attr_table[2] = designator;
                        else if (final_char == '+' || final_char == '/') ctx->attr_table[3] = designator;

                        ctx->operand_buf_len = 0;
                        ctx->operand_buf[0] = 0;
                        write_trace(ctx, ctx->byte_index, raw_byte, state_in, ctx->state, 0, -1, -1, "ESC_designate", accum_value);
                    } else if (raw_byte == 0x40 && ctx->esc_param_buf_len > 0 && ctx->esc_param_buf[0] == '%') {
                        ctx->operand_buf_len = 0;
                        ctx->operand_buf[0] = 0;
                        write_trace(ctx, ctx->byte_index, raw_byte, state_in, ctx->state, 0, -1, -1, "ESC%@", accum_value);
                    } else {
                        ctx->operand_buf_len = 0;
                        ctx->operand_buf[0] = 0;
                        write_trace(ctx, ctx->byte_index, raw_byte, state_in, ctx->state, 0, -1, -1, "ESC_other", accum_value);
                    }
                } else {
                    esc_param_buf_append(ctx, raw_byte);
                    ctx->state = ST_PARAM;
                    write_trace(ctx, ctx->byte_index, raw_byte, state_in, ctx->state, 0, -1, -1, "ST_PARAM_more", accum_value);
                }
                break;
            }
        }

        if (ctx->stop_after == 0 && ctx->frame_count < ctx->max_frames) {
            render_copy_frame(ctx->fb, &ctx->frames[ctx->frame_count++]);
        }

        ctx->byte_index++;
        if (ctx->stop_after > 0 && ctx->byte_index >= ctx->stop_after) {
            if (ctx->frame_count < ctx->max_frames) {
                render_copy_frame(ctx->fb, &ctx->frames[ctx->frame_count++]);
            }
            break;
        }
    }

    // Always capture final frame if not already captured
    if (ctx->frame_count == 0 || ctx->frame_count < ctx->max_frames) {
        render_copy_frame(ctx->fb, &ctx->frames[ctx->frame_count++]);
    }
    return ctx->frame_count;
}

void naplps_get_frame(naplps_ctx_t *ctx, int frame_idx, framebuf_t *out) {
    if (frame_idx >= 0 && frame_idx < ctx->frame_count) {
        render_copy_frame(&ctx->frames[frame_idx], out);
    }
}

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
    if (byte > 0x1f) {
        operand_buf_append(c, byte);
    }
    if (byte == 0 || c->operand_buf_len > 1) {
        operand_buf_parse_int(c);
        c->rst->text_mode = 0;
        c->rst->char_width = 7;
        c->current_opcode = 0;
        c->operand_buf_len = 0;
        c->operand_buf[0] = 0;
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