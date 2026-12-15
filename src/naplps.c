#include "naplps.h"
#include "render.h"
#include "dispatch_tables.h"
#include <string.h>
#include <stdlib.h>
#include <stdio.h>

#define ST_NORMAL  1
#define ST_ESC     2
#define ST_TRANS   3
#define ST_PARAM   4

static void trace_draw(naplps_ctx_t *ctx, const char *primitive, const char *args, int color) {
    if (ctx->rst->trace_draw) {
        fprintf(stderr, "DRAW: %s %s color=%d\n", primitive, args, color);
    }
}

/* Forward declarations for all 70 handlers (matching generated dispatch_tables.c) */
void fun_10fd_214e(naplps_ctx_t *ctx, uint8_t byte);
void fun_10fd_215a(naplps_ctx_t *ctx, uint8_t byte);
void fun_10fd_217f(naplps_ctx_t *ctx, uint8_t byte);
void fun_10fd_21ee(naplps_ctx_t *ctx, uint8_t byte);
void fun_10fd_22f9(naplps_ctx_t *ctx, uint8_t byte);
void fun_10fd_2379(naplps_ctx_t *ctx, uint8_t byte);
void fun_10fd_23e0(naplps_ctx_t *ctx, uint8_t byte);
void fun_10fd_2537(naplps_ctx_t *ctx, uint8_t byte);
void fun_10fd_2548(naplps_ctx_t *ctx, uint8_t byte);
void fun_10fd_2559(naplps_ctx_t *ctx, uint8_t byte);
void fun_10fd_256e(naplps_ctx_t *ctx, uint8_t byte);
void fun_10fd_26b3(naplps_ctx_t *ctx, uint8_t byte);
void fun_10fd_26c8(naplps_ctx_t *ctx, uint8_t byte);
void fun_10fd_27e1(naplps_ctx_t *ctx, uint8_t byte);
void fun_10fd_2873(naplps_ctx_t *ctx, uint8_t byte);
void fun_10fd_2929(naplps_ctx_t *ctx, uint8_t byte);
void fun_10fd_29da(naplps_ctx_t *ctx, uint8_t byte);
void fun_10fd_2a18(naplps_ctx_t *ctx, uint8_t byte);
void fun_10fd_2a56(naplps_ctx_t *ctx, uint8_t byte);
void fun_10fd_2a94(naplps_ctx_t *ctx, uint8_t byte);
void fun_10fd_2ab2(naplps_ctx_t *ctx, uint8_t byte);
void fun_10fd_2cff(naplps_ctx_t *ctx, uint8_t byte);
void fun_10fd_2d8a(naplps_ctx_t *ctx, uint8_t byte);
void fun_10fd_2d9b(naplps_ctx_t *ctx, uint8_t byte);
void fun_10fd_2dac(naplps_ctx_t *ctx, uint8_t byte);
void fun_10fd_2e19(naplps_ctx_t *ctx, uint8_t byte);
void fun_10fd_2e4d(naplps_ctx_t *ctx, uint8_t byte);
void fun_10fd_2e5e(naplps_ctx_t *ctx, uint8_t byte);
void fun_10fd_2e6f(naplps_ctx_t *ctx, uint8_t byte);
void fun_10fd_2e80(naplps_ctx_t *ctx, uint8_t byte);
void fun_10fd_2e91(naplps_ctx_t *ctx, uint8_t byte);
void fun_10fd_2ea2(naplps_ctx_t *ctx, uint8_t byte);
void fun_10fd_2eb3(naplps_ctx_t *ctx, uint8_t byte);
void fun_10fd_2ec4(naplps_ctx_t *ctx, uint8_t byte);
void fun_10fd_2ed5(naplps_ctx_t *ctx, uint8_t byte);
void fun_10fd_316a(naplps_ctx_t *ctx, uint8_t byte);
void fun_10fd_341c(naplps_ctx_t *ctx, uint8_t byte);
void fun_10fd_3557(naplps_ctx_t *ctx, uint8_t byte);
void fun_10fd_37bb(naplps_ctx_t *ctx, uint8_t byte);
void fun_10fd_3942(naplps_ctx_t *ctx, uint8_t byte);
void fun_10fd_39d6(naplps_ctx_t *ctx, uint8_t byte);
void fun_10fd_3bce(naplps_ctx_t *ctx, uint8_t byte);
void fun_10fd_3e00(naplps_ctx_t *ctx, uint8_t byte);
void fun_10fd_402f(naplps_ctx_t *ctx, uint8_t byte);
void fun_10fd_4290(naplps_ctx_t *ctx, uint8_t byte);
void fun_10fd_442f(naplps_ctx_t *ctx, uint8_t byte);
void fun_10fd_4698(naplps_ctx_t *ctx, uint8_t byte);
void fun_10fd_494c(naplps_ctx_t *ctx, uint8_t byte);
void fun_10fd_4ca7(naplps_ctx_t *ctx, uint8_t byte);
void fun_10fd_5140(naplps_ctx_t *ctx, uint8_t byte);
void fun_10fd_5643(naplps_ctx_t *ctx, uint8_t byte);
void fun_10fd_5c01(naplps_ctx_t *ctx, uint8_t byte);
void fun_10fd_6229(naplps_ctx_t *ctx, uint8_t byte);
void fun_10fd_656a(naplps_ctx_t *ctx, uint8_t byte);
void fun_10fd_68d1(naplps_ctx_t *ctx, uint8_t byte);
void fun_10fd_6d27(naplps_ctx_t *ctx, uint8_t byte);
void fun_10fd_71a3(naplps_ctx_t *ctx, uint8_t byte);
void fun_10fd_75b4(naplps_ctx_t *ctx, uint8_t byte);
void fun_10fd_79eb(naplps_ctx_t *ctx, uint8_t byte);
void fun_10fd_7f01(naplps_ctx_t *ctx, uint8_t byte);
void fun_10fd_84aa(naplps_ctx_t *ctx, uint8_t byte);
void fun_10fd_8aeb(naplps_ctx_t *ctx, uint8_t byte);
void fun_10fd_8da0(naplps_ctx_t *ctx, uint8_t byte);
void fun_10fd_918b(naplps_ctx_t *ctx, uint8_t byte);
void fun_10fd_9674(naplps_ctx_t *ctx, uint8_t byte);
void fun_10fd_9854(naplps_ctx_t *ctx, uint8_t byte);
void fun_10fd_98f1(naplps_ctx_t *ctx, uint8_t byte);
void fun_10fd_9aa1(naplps_ctx_t *ctx, uint8_t byte);
void fun_10fd_9ca0(naplps_ctx_t *ctx, uint8_t byte);
void fun_10fd_9cb1(naplps_ctx_t *ctx, uint8_t byte);
void fun_10fd_7483(naplps_ctx_t *ctx, uint8_t byte);
void fun_10fd_7894(naplps_ctx_t *ctx, uint8_t byte);
void fun_10fd_7dd0(naplps_ctx_t *ctx, uint8_t byte);
void fun_10fd_82e6(naplps_ctx_t *ctx, uint8_t byte);
void fun_10fd_8adb(naplps_ctx_t *ctx, uint8_t byte);
void fun_10fd_9572(naplps_ctx_t *ctx, uint8_t byte);
void fun_10fd_9d93(naplps_ctx_t *ctx, uint8_t byte);
void inline_a62e(naplps_ctx_t *ctx, uint8_t byte);
void inline_a6b6(naplps_ctx_t *ctx, uint8_t byte);

/* Internal helper (not in dispatch tables) */
static void commit_pending_mode(naplps_ctx_t *ctx);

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
    ctx->attr_sel_1 = 1;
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

    ctx->bitmap_pixel_count = 0;
    ctx->bitmap_width = 0;
    ctx->bitmap_height = 0;
    ctx->bitmap_x = 0;
    ctx->bitmap_y = 0;
    ctx->bitmap_handler_active = 0;

    render_init(fb, rst);
}

void naplps_reset(naplps_ctx_t *ctx) {
    ctx->state = ST_NORMAL;
    ctx->current_opcode = 0;
    ctx->current_byte = 0;
    ctx->saved_byte = 0;
    ctx->attr_sel_1 = 1;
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
    ctx->bitmap_pixel_count = 0;
    ctx->bitmap_width = 0;
    ctx->bitmap_height = 0;
    ctx->bitmap_x = 0;
    ctx->bitmap_y = 0;
    ctx->bitmap_handler_active = 0;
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
    (void)handler_name;
    /* Handlers clear DS:2266 themselves when their command is complete; the original
     * never clears it on their behalf. Forcing it to 0 here starved T4 (operand bytes)
     * and T1 (finish) of every multi-byte command. */
    get_handler(table_idx, opcode)(ctx, byte);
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
                        /* Finish the pending opcode through T1 with byte 0. The T1
                         * continuation (10fd:a730) restores the saved byte and carries on
                         * below with the SAME attr - it does not re-run the attribute
                         * lookup, so temp_attr_sel is not consumed twice. */
                        ctx->saved_byte = byte;
                        ctx->current_byte = 0;
                        opcode = old_opcode;
                        table_idx = TBL_T1;
                        entry_idx = opcode;
                        handler_name = "T1_finish";
                        write_trace(ctx, ctx->byte_index, raw_byte, state_in, ctx->state, opcode, table_idx, entry_idx, handler_name, accum_value);
                        dispatch_handler(ctx, table_idx, opcode, 0, handler_name);
                        ctx->current_byte = ctx->saved_byte;
                    }
                }

                if (attr & 2) {
                    ctx->current_opcode = attr << 5;
                    opcode = ctx->current_opcode;
                    table_idx = TBL_T2;
                    entry_idx = opcode;
                    handler_name = "T2_text";
                    write_trace(ctx, ctx->byte_index, raw_byte, state_in, ctx->state, opcode, table_idx, entry_idx, handler_name, accum_value);
                    dispatch_handler(ctx, table_idx, opcode, byte, handler_name);
                } else if (ctx->current_opcode == 0) {
                    ctx->current_opcode = attr * 32 + (byte & 0x1f);
                    ctx->current_byte = 1;
                    opcode = ctx->current_opcode;
                    table_idx = TBL_T3;
                    entry_idx = opcode;
                    handler_name = "T3_start";
                    write_trace(ctx, ctx->byte_index, raw_byte, state_in, ctx->state, opcode, table_idx, entry_idx, handler_name, accum_value);
                    dispatch_handler(ctx, table_idx, opcode, byte, handler_name);
                } else {
                    opcode = ctx->current_opcode;
                    table_idx = TBL_T4;
                    entry_idx = opcode;
                    handler_name = "T4_operand";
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
                    if (ctx->current_opcode == 0 || ((ctx->current_opcode % 32 == 1) && (byte & 0x40))  /* translated byte: never true, as in the original */) {
                        ctx->current_opcode = byte + 32;
                        ctx->current_byte = 1;
                        opcode = ctx->current_opcode;
                        table_idx = TBL_E1;
                        entry_idx = opcode;
                        handler_name = "E1_start";
                        write_trace(ctx, ctx->byte_index, raw_byte, state_in, ctx->state, opcode, table_idx, entry_idx, handler_name, accum_value);
                        dispatch_handler(ctx, table_idx, opcode, byte, handler_name);
                    } else {
                        ctx->saved_byte = byte;
                        ctx->current_byte = 0;
                        opcode = ctx->current_opcode;
                        table_idx = TBL_E2;
                        entry_idx = opcode;
                        handler_name = "E2_finish";
                        write_trace(ctx, ctx->byte_index, raw_byte, state_in, ctx->state, opcode, table_idx, entry_idx, handler_name, accum_value);
                        dispatch_handler(ctx, table_idx, opcode, 0, handler_name);
                        /* E2 continuation (10fd:c206): the saved byte always starts a new
                         * C1 opcode through E1. */
                        ctx->current_byte = ctx->saved_byte;
                        ctx->current_opcode = ctx->current_byte + 0x20;
                        ctx->current_byte = 1;
                        opcode = ctx->current_opcode;
                        write_trace(ctx, ctx->byte_index, raw_byte, state_in, ctx->state, opcode, TBL_E1, opcode, "E1_start", accum_value);
                        dispatch_handler(ctx, TBL_E1, opcode, byte, "E1_start");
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

/* Internal helper */
static void commit_pending_mode(naplps_ctx_t *ctx) {
    if (ctx->rst->pending_mode && !ctx->rst->mode_lock) {
        render_commit_mode(ctx->rst);
    }
}

/* ===== Handler Implementations ===== */

/* H_214E (0) - NOP / Operand prefix ignore */
void fun_10fd_214e(naplps_ctx_t *ctx, uint8_t byte) {
    ctx->current_opcode = 0;
}

/* H_215A (1) - Reset / Initialize */
void fun_10fd_215a(naplps_ctx_t *ctx, uint8_t byte) {
    render_clear(ctx->fb, 0);
    ctx->current_opcode = 0;
}

/* H_217F (2) - Cursor Up / Line Feed */
void fun_10fd_217f(naplps_ctx_t *ctx, uint8_t byte) {
    ctx->rst->cursor_y -= ctx->rst->cell_h;
    if (ctx->rst->cursor_y < 0) ctx->rst->cursor_y = 0;
    ctx->current_opcode = 0;
}

/* H_21EE (3) - Cursor Right / Draw Forward */
void fun_10fd_21ee(naplps_ctx_t *ctx, uint8_t byte) {
    int prev_x = ctx->rst->cursor_x;
    int prev_y = ctx->rst->cursor_y;
    ctx->rst->cursor_x += ctx->rst->cell_w;
    if (ctx->rst->double_width) ctx->rst->cursor_x += ctx->rst->cell_w;
    if (ctx->rst->attr_sel_2) {
        trace_draw(ctx, "line", "cursor move", ctx->rst->fg_color);
        render_line(ctx->fb, prev_x, prev_y, ctx->rst->cursor_x, ctx->rst->cursor_y, ctx->rst->fg_color);
        if (ctx->rst->draw_mode) {
            render_polygon_add_vertex(ctx->rst, ctx->rst->cursor_x, ctx->rst->cursor_y);
        }
    }
    ctx->current_opcode = 0;
}

/* H_22F9 (4) - Cursor Left / Draw Backward */
void fun_10fd_22f9(naplps_ctx_t *ctx, uint8_t byte) {
    int prev_x = ctx->rst->cursor_x;
    int prev_y = ctx->rst->cursor_y;
    ctx->rst->cursor_x -= ctx->rst->cell_w;
    if (ctx->rst->cursor_x < 0) ctx->rst->cursor_x = 0;
    if (ctx->rst->attr_sel_2) {
        trace_draw(ctx, "line", "cursor move back", ctx->rst->fg_color);
        render_line(ctx->fb, ctx->rst->cursor_x, ctx->rst->cursor_y, prev_x, prev_y, ctx->rst->fg_color);
        if (ctx->rst->draw_mode) {
            render_polygon_add_vertex(ctx->rst, ctx->rst->cursor_x, ctx->rst->cursor_y);
        }
    }
    ctx->current_opcode = 0;
}

/* H_2379 (5) - Begin Filled Area (Polygon/Rectangle) */
void fun_10fd_2379(naplps_ctx_t *ctx, uint8_t byte) {
    trace_draw(ctx, "poly_begin", "", ctx->rst->fg_color);
    render_polygon_clear(ctx->rst);
    render_polygon_add_vertex(ctx->rst, ctx->rst->cursor_x, ctx->rst->cursor_y);
    ctx->rst->draw_mode = 1;
    ctx->current_opcode = 0;
}

/* H_23E0 (6) - End Filled Area / Render Polygon */
void fun_10fd_23e0(naplps_ctx_t *ctx, uint8_t byte) {
    trace_draw(ctx, "poly_end", "", ctx->rst->fg_color);
    render_polygon_render(ctx->fb, ctx->rst, ctx->rst->fg_color);
    ctx->rst->draw_mode = 0;
    ctx->current_opcode = 0;
}

/* H_2537 (7) - Set Attribute Bit 1 */
void fun_10fd_2537(naplps_ctx_t *ctx, uint8_t byte) {
    ctx->attr_sel_2 = 1;   /* DS:2265 (GL shift), not DS:2264 */
    ctx->current_opcode = 0;
}

/* H_2548 (8) - Clear Attribute Bit 1 */
void fun_10fd_2548(naplps_ctx_t *ctx, uint8_t byte) {
    ctx->attr_sel_2 = 0;   /* DS:2265 (GL shift), not DS:2264 */
    ctx->current_opcode = 0;
}

/* H_2559 (9) - Set Drawing Mode 2 */
void fun_10fd_2559(naplps_ctx_t *ctx, uint8_t byte) {
    ctx->temp_attr_sel = 2;
    ctx->current_opcode = 0;
}

/* H_256E (10) - Load Absolute Coordinates (2-byte) */
void fun_10fd_256e(naplps_ctx_t *ctx, uint8_t byte) {
    if (ctx->rst->operand_count < 2) {
        ctx->rst->operand_buffer[ctx->rst->operand_count++] = byte;
    }
    if (ctx->rst->operand_count == 2) {
        int new_x = ctx->rst->operand_buffer[0] * 2;
        int new_y = ctx->rst->operand_buffer[1] * 2;
        if (ctx->rst->draw_mode) {
            trace_draw(ctx, "poly_vertex", "absolute", ctx->rst->fg_color);
            render_polygon_add_vertex(ctx->rst, new_x, new_y);
        }
        ctx->rst->cursor_x = new_x;
        ctx->rst->cursor_y = new_y;
        ctx->rst->operand_count = 0;
    }
    ctx->current_opcode = 0;
}

/* H_26B3 (11) - Set Drawing Mode 3 */
void fun_10fd_26b3(naplps_ctx_t *ctx, uint8_t byte) {
    ctx->temp_attr_sel = 3;
    ctx->current_opcode = 0;
}

/* H_26C8 (12) - Character Cell Home / Reset */
void fun_10fd_26c8(naplps_ctx_t *ctx, uint8_t byte) {
    ctx->rst->cursor_x = 0;
    ctx->rst->cursor_y = 0;
    ctx->current_opcode = 0;
}

/* H_27E1 (13) - Load Operand Byte to Buffer */
void fun_10fd_27e1(naplps_ctx_t *ctx, uint8_t byte) {
    trace_draw(ctx, "operand_buf", "append", byte);
    if (byte > 0x1f) {
        operand_buf_append(ctx, byte);
    }
    if (byte == 0 || ctx->operand_buf_len > 1) {
        operand_buf_parse_int(ctx);
        ctx->rst->text_mode = 0;
        ctx->rst->char_width = 7;
        ctx->current_opcode = 0;
        ctx->operand_buf_len = 0;
        ctx->operand_buf[0] = 0;
    }
    ctx->current_opcode = 0;
}

/* H_2873 (14) - Set Color/Foreground (Mode 1) */
void fun_10fd_2873(naplps_ctx_t *ctx, uint8_t byte) {
    if (byte == 1 && ctx->rst->pending_mode) {
        commit_pending_mode(ctx);
    } else if (byte && !ctx->rst->pending_mode && !ctx->rst->mode_lock) {
        ctx->rst->pending_mode = 1;
    }
    ctx->current_opcode = 0;
}

/* H_2929 (15) - Set Background Color (Mode 2) */
void fun_10fd_2929(naplps_ctx_t *ctx, uint8_t byte) {
    if (byte == 1 && ctx->rst->pending_mode) {
        commit_pending_mode(ctx);
    } else if (byte && !ctx->rst->pending_mode && !ctx->rst->mode_lock) {
        ctx->rst->pending_mode = 2;
    }
    ctx->current_opcode = 0;
}

/* H_29DA (16) - Set Line Style (Mode 3) */
void fun_10fd_29da(naplps_ctx_t *ctx, uint8_t byte) {
    if (byte == 1 && ctx->rst->pending_mode) {
        commit_pending_mode(ctx);
    } else if (byte > 1 && !ctx->rst->pending_mode && !ctx->rst->mode_lock) {
        ctx->rst->pending_mode = 3;
    }
    ctx->current_opcode = 0;
}

/* H_2A18 (17) - Set Fill Pattern (Mode 4) */
void fun_10fd_2a18(naplps_ctx_t *ctx, uint8_t byte) {
    if (byte == 1 && ctx->rst->pending_mode) {
        commit_pending_mode(ctx);
    } else if (byte > 1 && !ctx->rst->pending_mode && !ctx->rst->mode_lock) {
        ctx->rst->pending_mode = 4;
    }
    ctx->current_opcode = 0;
}

/* H_2A56 (18) - Set Character Set (Mode 5) */
void fun_10fd_2a56(naplps_ctx_t *ctx, uint8_t byte) {
    if (byte == 1 && ctx->rst->pending_mode) {
        commit_pending_mode(ctx);
    } else if (byte > 1 && !ctx->rst->pending_mode && !ctx->rst->mode_lock) {
        ctx->rst->pending_mode = 5;
    }
    ctx->current_opcode = 0;
}

/* H_2A94 (19) - Commit Pending Mode / No-Op */
void fun_10fd_2a94(naplps_ctx_t *ctx, uint8_t byte) {
    if (ctx->rst->pending_mode) {
        commit_pending_mode(ctx);
    }
    ctx->current_opcode = 0;
}

/* H_2AB2 (20) - Draw Text / Character String */
void fun_10fd_2ab2(naplps_ctx_t *ctx, uint8_t byte) {
    if (byte == 0) {
        ctx->rst->text_mode = 0;
    } else {
        int cx = ctx->rst->cursor_x / ctx->rst->cell_w;
        int cy = ctx->rst->cursor_y / ctx->rst->cell_h;
        trace_draw(ctx, "char_cell", "text", ctx->rst->fg_color);
        render_char_cell(ctx->fb, cx, cy, byte, ctx->rst->fg_color, ctx->rst->bg_color, ctx->rst->double_width);
        ctx->rst->cursor_x += ctx->rst->cell_w * (ctx->rst->double_width ? 2 : 1);
        if (ctx->rst->cursor_x >= FRAME_W) {
            ctx->rst->cursor_x = 0;
            ctx->rst->cursor_y += ctx->rst->cell_h;
            if (ctx->rst->cursor_y >= FRAME_H) {
                render_scroll_up(ctx->fb, ctx->rst->cell_h, ctx->rst->bg_color);
                ctx->rst->cursor_y -= ctx->rst->cell_h;
            }
        }
    }
    ctx->current_opcode = 0;
}

/* H_2CFF (21) - Filled Rectangle (Solid) */
void fun_10fd_2cff(naplps_ctx_t *ctx, uint8_t byte) {
    /* Per decompilation: fills rectangle at cursor position with cell dimensions */
    trace_draw(ctx, "rect_fill", "cell", ctx->rst->fg_color);
    render_rect_fill(ctx->fb, ctx->rst->cursor_x, ctx->rst->cursor_y,
                     ctx->rst->cell_w, ctx->rst->cell_h, ctx->rst->fg_color);
    ctx->current_opcode = 0;
}

/* H_2D8A (22) - Set Proportional Spacing ON */
void fun_10fd_2d8a(naplps_ctx_t *ctx, uint8_t byte) {
    ctx->rst->proportional = 1;
    ctx->current_opcode = 0;
}

/* H_2D9B (23) - Set Proportional Spacing OFF */
void fun_10fd_2d9b(naplps_ctx_t *ctx, uint8_t byte) {
    ctx->rst->proportional = 0;
    ctx->current_opcode = 0;
}

/* H_2DAC (24) - Set Character Cell Size (80x25 default) */
void fun_10fd_2dac(naplps_ctx_t *ctx, uint8_t byte) {
    render_set_cell_size(ctx->rst, 8, 16);
    ctx->current_opcode = 0;
}

/* H_2E19 (25) - Set Character Cell Size (40x25 alt) */
void fun_10fd_2e19(naplps_ctx_t *ctx, uint8_t byte) {
    render_set_cell_size(ctx->rst, 16, 16);
    ctx->current_opcode = 0;
}

/* H_2E4D (26) - Set Blink ON */
void fun_10fd_2e4d(naplps_ctx_t *ctx, uint8_t byte) {
    ctx->rst->blink = 1;
    ctx->current_opcode = 0;
}

/* H_2E5E (27) - Set Blink OFF */
void fun_10fd_2e5e(naplps_ctx_t *ctx, uint8_t byte) {
    ctx->rst->blink = 0;
    ctx->current_opcode = 0;
}

/* H_2E6F (28) - Set Double Width ON */
void fun_10fd_2e6f(naplps_ctx_t *ctx, uint8_t byte) {
    ctx->rst->double_width = 1;
    ctx->current_opcode = 0;
}

/* H_2E80 (29) - Set Double Width OFF */
void fun_10fd_2e80(naplps_ctx_t *ctx, uint8_t byte) {
    ctx->rst->double_width = 0;
    ctx->current_opcode = 0;
}

/* H_2E91 (30) - Set Mosaic/Graphics Mode 2 */
void fun_10fd_2e91(naplps_ctx_t *ctx, uint8_t byte) {
    ctx->rst->graphics_mode = 2;
    ctx->current_opcode = 0;
}

/* H_2EA2 (31) - Set Mosaic/Graphics Mode 1 */
void fun_10fd_2ea2(naplps_ctx_t *ctx, uint8_t byte) {
    ctx->rst->graphics_mode = 1;
    ctx->current_opcode = 0;
}

/* H_2EB3 (32) - Set Mosaic/Graphics Mode 0 (Off) */
void fun_10fd_2eb3(naplps_ctx_t *ctx, uint8_t byte) {
    ctx->rst->graphics_mode = 0;
    ctx->current_opcode = 0;
}

/* H_2EC4 (33) - Clear Conceal/Secret */
void fun_10fd_2ec4(naplps_ctx_t *ctx, uint8_t byte) {
    ctx->rst->conceal = 0;
    ctx->current_opcode = 0;
}

/* H_2ED5 (34) - Draw Text (Extended / SDS) */
void fun_10fd_2ed5(naplps_ctx_t *ctx, uint8_t byte) {
    if (ctx->rst->text_mode == 2 || ctx->rst->graphics_mode != 0) {
        int color = byte & 0xF;
        trace_draw(ctx, "rect_fill", "graphics_mode", color);
        render_rect_fill(ctx->fb, ctx->rst->cursor_x, ctx->rst->cursor_y,
                         ctx->rst->cell_w, ctx->rst->cell_h, color);
        ctx->rst->cursor_x += ctx->rst->cell_w;
        if (ctx->rst->cursor_x >= FRAME_W) {
            ctx->rst->cursor_x = 0;
            ctx->rst->cursor_y += ctx->rst->cell_h;
            if (ctx->rst->cursor_y >= FRAME_H) {
                render_scroll_up(ctx->fb, ctx->rst->cell_h, ctx->rst->bg_color);
                ctx->rst->cursor_y -= ctx->rst->cell_h;
            }
        }
    } else {
        int cx = ctx->rst->cursor_x / ctx->rst->cell_w;
        int cy = ctx->rst->cursor_y / ctx->rst->cell_h;
        trace_draw(ctx, "char_cell", "extended_text", ctx->rst->fg_color);
        render_char_cell(ctx->fb, cx, cy, byte | 0x80, ctx->rst->fg_color, ctx->rst->bg_color, ctx->rst->double_width);
        ctx->rst->cursor_x += ctx->rst->cell_w * (ctx->rst->double_width ? 2 : 1);
        if (ctx->rst->cursor_x >= FRAME_W) {
            ctx->rst->cursor_x = 0;
            ctx->rst->cursor_y += ctx->rst->cell_h;
            if (ctx->rst->cursor_y >= FRAME_H) {
                render_scroll_up(ctx->fb, ctx->rst->cell_h, ctx->rst->bg_color);
                ctx->rst->cursor_y -= ctx->rst->cell_h;
            }
        }
    }
    ctx->current_opcode = 0;
}

/* H_316A (35) - Draw Text High-Bit (8-bit chars) / Polymarker */
void fun_10fd_316a(naplps_ctx_t *ctx, uint8_t byte) {
    int color = byte & 0xF;
    trace_draw(ctx, "plot", "polymarker", color);
    render_plot(ctx->fb, ctx->rst->cursor_x, ctx->rst->cursor_y, color);
    ctx->current_opcode = 0;
}

/* H_341C (36) - Polymarker / Polyline (Color from Buffer) */
void fun_10fd_341c(naplps_ctx_t *ctx, uint8_t byte) {
    int color = byte & 0xF;
    trace_draw(ctx, "plot", "polyline", color);
    render_plot(ctx->fb, ctx->rst->cursor_x, ctx->rst->cursor_y, color);
    ctx->current_opcode = 0;
}

/* H_3557 (37) - Unknown / Not Decompiled */
void fun_10fd_3557(naplps_ctx_t *ctx, uint8_t byte) {
    ctx->current_opcode = 0;
}

/* H_37BB (38) - Define Color Palette / Registers */
void fun_10fd_37bb(naplps_ctx_t *ctx, uint8_t byte) {
    if (ctx->rst->operand_count < 48) {
        ctx->rst->operand_buffer[ctx->rst->operand_count++] = byte;
    }
    if (ctx->rst->operand_count == 48) {
        for (int i = 0; i < 16; i++) {
            ctx->fb->palette[i][0] = ctx->rst->operand_buffer[i*3] * 17;
            ctx->fb->palette[i][1] = ctx->rst->operand_buffer[i*3+1] * 17;
            ctx->fb->palette[i][2] = ctx->rst->operand_buffer[i*3+2] * 17;
        }
        ctx->rst->operand_count = 0;
    }
    ctx->current_opcode = 0;
}

/* H_3942 (39) - Set Color Mode (Bit 2 of AD3) */
void fun_10fd_3942(naplps_ctx_t *ctx, uint8_t byte) {
    ctx->rst->draw_mode = (byte & 4) ? 1 : 0;
    ctx->operand_buf_len = 0;
    ctx->operand_buf[0] = 0;
    ctx->current_opcode = 0;
}

/* H_39D6 (40) - Bitmap / Pixel Array (1 plane, 4-bit packed, incremental) */
void fun_10fd_39d6(naplps_ctx_t *ctx, uint8_t byte) {
    trace_draw(ctx, "bitmap_39d6", "entry", ctx->rst->fg_color);

    if (!ctx->bitmap_handler_active) {
        ctx->bitmap_handler_active = ctx->current_opcode;
        ctx->bitmap_pixel_count = 0;
        ctx->bitmap_width = 640;
        ctx->bitmap_height = 480;
        ctx->bitmap_x = 0;
        ctx->bitmap_y = 0;
    }

    if (ctx->bitmap_handler_active == ctx->current_opcode) {
        int pixel_idx = ctx->bitmap_pixel_count;
        int x = ctx->bitmap_x + (pixel_idx * 2) % ctx->bitmap_width;
        int y = ctx->bitmap_y + (pixel_idx * 2) / ctx->bitmap_width;
        if (y < ctx->bitmap_y + ctx->bitmap_height) {
            uint8_t high = byte >> 4;
            uint8_t low = byte & 0x0F;
            render_plot(ctx->fb, x, y, high);
            if (x + 1 < ctx->bitmap_x + ctx->bitmap_width) {
                render_plot(ctx->fb, x + 1, y, low);
            }
        }
        ctx->bitmap_pixel_count++;

        if (ctx->bitmap_pixel_count * 2 >= ctx->bitmap_width * ctx->bitmap_height) {
            ctx->bitmap_handler_active = 0;
            ctx->bitmap_pixel_count = 0;
            ctx->current_opcode = 0;
        }
    }
}

/* Common bitmap rendering for all bitmap handlers (opcodes 132-143) */
static void bitmap_render_byte(naplps_ctx_t *ctx, uint8_t byte) {
    if (!ctx->bitmap_handler_active) return;

    int pixel_idx = ctx->bitmap_pixel_count;
    int x = ctx->bitmap_x + (pixel_idx * 2) % ctx->bitmap_width;
    int y = ctx->bitmap_y + (pixel_idx * 2) / ctx->bitmap_width;
    if (x >= 0 && x < FRAME_W && y >= 0 && y < FRAME_H) {
        uint8_t high = byte >> 4;
        uint8_t low = byte & 0x0F;
        render_plot(ctx->fb, x, y, high);
        if (x + 1 < FRAME_W) {
            render_plot(ctx->fb, x + 1, y, low);
        }
    } else {
        fprintf(stderr, "bitmap_render_byte OOB: pixel_idx=%d x=%d y=%d w=%d h=%d bx=%d by=%d\n",
                pixel_idx, x, y, ctx->bitmap_width, ctx->bitmap_height, ctx->bitmap_x, ctx->bitmap_y);
    }
    ctx->bitmap_pixel_count++;

    if (ctx->bitmap_pixel_count * 2 >= ctx->bitmap_width * ctx->bitmap_height ||
        ctx->bitmap_pixel_count > 100000) {
        ctx->bitmap_handler_active = 0;
        ctx->bitmap_pixel_count = 0;
        ctx->current_opcode = 0;  /* Clear opcode when bitmap complete */
    }
}

/* H_3BCE (41) - Bitmap with Rotation/Shift */
void fun_10fd_3bce(naplps_ctx_t *ctx, uint8_t byte) {
    trace_draw(ctx, "bitmap", "rotated", ctx->rst->fg_color);
    if (!ctx->bitmap_handler_active) {
        ctx->bitmap_handler_active = ctx->current_opcode;
        ctx->bitmap_pixel_count = 0;
        ctx->bitmap_width = 640;
        ctx->bitmap_height = 480;
        ctx->bitmap_x = 0;
        ctx->bitmap_y = 0;
    }
    bitmap_render_byte(ctx, byte);
    /* Do NOT clear current_opcode - keep it for subsequent data bytes */
}

/* H_3E00 (42) - Bitmap (Variant) */
void fun_10fd_3e00(naplps_ctx_t *ctx, uint8_t byte) {
    trace_draw(ctx, "bitmap", "variant", ctx->rst->fg_color);
    if (!ctx->bitmap_handler_active) {
        ctx->bitmap_handler_active = ctx->current_opcode;
        ctx->bitmap_pixel_count = 0;
        ctx->bitmap_width = 640;
        ctx->bitmap_height = 480;
        ctx->bitmap_x = 0;
        ctx->bitmap_y = 0;
    }
    bitmap_render_byte(ctx, byte);
}

/* H_402F (43) - Bitmap with 90° Rotation (BCD) */
void fun_10fd_402f(naplps_ctx_t *ctx, uint8_t byte) {
    trace_draw(ctx, "bitmap", "90deg", ctx->rst->fg_color);
    if (!ctx->bitmap_handler_active) {
        ctx->bitmap_handler_active = ctx->current_opcode;
        ctx->bitmap_pixel_count = 0;
        ctx->bitmap_width = 640;
        ctx->bitmap_height = 480;
        ctx->bitmap_x = 0;
        ctx->bitmap_y = 0;
    }
    bitmap_render_byte(ctx, byte);
}

/* H_4290 (44) - Bitmap with Explicit Dimensions */
void fun_10fd_4290(naplps_ctx_t *ctx, uint8_t byte) {
    trace_draw(ctx, "bitmap", "explicit_dim", ctx->rst->fg_color);
    if (!ctx->bitmap_handler_active) {
        ctx->bitmap_handler_active = ctx->current_opcode;
        ctx->bitmap_pixel_count = 0;
        ctx->bitmap_width = 640;
        ctx->bitmap_height = 480;
        ctx->bitmap_x = 0;
        ctx->bitmap_y = 0;
    }
    bitmap_render_byte(ctx, byte);
}

/* H_442F (45) - Bitmap Rotated 270° / Mirror */
void fun_10fd_442f(naplps_ctx_t *ctx, uint8_t byte) {
    trace_draw(ctx, "bitmap", "270deg", ctx->rst->fg_color);
    if (!ctx->bitmap_handler_active) {
        ctx->bitmap_handler_active = ctx->current_opcode;
        ctx->bitmap_pixel_count = 0;
        ctx->bitmap_width = 640;
        ctx->bitmap_height = 480;
        ctx->bitmap_x = 0;
        ctx->bitmap_y = 0;
    }
    bitmap_render_byte(ctx, byte);
}

/* H_4698 (46) - Double-Width Bitmap */
void fun_10fd_4698(naplps_ctx_t *ctx, uint8_t byte) {
    trace_draw(ctx, "bitmap", "double_width", ctx->rst->fg_color);
    if (!ctx->bitmap_handler_active) {
        ctx->bitmap_handler_active = ctx->current_opcode;
        ctx->bitmap_pixel_count = 0;
        ctx->bitmap_width = 640;
        ctx->bitmap_height = 480;
        ctx->bitmap_x = 0;
        ctx->bitmap_y = 0;
    }
    bitmap_render_byte(ctx, byte);
}

/* H_494C (47) - Multi-Part Bitmap (3+ sections) */
void fun_10fd_494c(naplps_ctx_t *ctx, uint8_t byte) {
    trace_draw(ctx, "bitmap", "multipart", ctx->rst->fg_color);
    ctx->current_opcode = 0;
}

/* H_4CA7 (48) - Complex Bitmap/Font (Multi-Plane) */
void fun_10fd_4ca7(naplps_ctx_t *ctx, uint8_t byte) {
    ctx->current_opcode = 0;
}

/* H_5140 (49) - 3-Plane Bitmap with BCD */
void fun_10fd_5140(naplps_ctx_t *ctx, uint8_t byte) {
    ctx->current_opcode = 0;
}

/* H_5643 (50) - 3-Plane Bitmap (Alternative) */
void fun_10fd_5643(naplps_ctx_t *ctx, uint8_t byte) {
    ctx->current_opcode = 0;
}

/* H_5C01 (51) - 3-Plane Bitmap with BCD Rotation */
void fun_10fd_5c01(naplps_ctx_t *ctx, uint8_t byte) {
    ctx->current_opcode = 0;
}

/* H_6229 (52) - Not Decompiled */
void fun_10fd_6229(naplps_ctx_t *ctx, uint8_t byte) {
    ctx->current_opcode = 0;
}

/* H_656A (53) - Not Decompiled */
void fun_10fd_656a(naplps_ctx_t *ctx, uint8_t byte) {
    ctx->current_opcode = 0;
}

/* H_68D1 (54) - Not Decompiled */
void fun_10fd_68d1(naplps_ctx_t *ctx, uint8_t byte) {
    ctx->current_opcode = 0;
}

/* H_6D27 (55) - Not Decompiled */
void fun_10fd_6d27(naplps_ctx_t *ctx, uint8_t byte) {
    ctx->current_opcode = 0;
}

/* H_71A3 (56) - Not Decompiled */
void fun_10fd_71a3(naplps_ctx_t *ctx, uint8_t byte) {
    ctx->current_opcode = 0;
}

/* H_75B4 (57) - Not Decompiled */
void fun_10fd_75b4(naplps_ctx_t *ctx, uint8_t byte) {
    ctx->current_opcode = 0;
}

/* H_79EB (58) - Not Decompiled */
void fun_10fd_79eb(naplps_ctx_t *ctx, uint8_t byte) {
    ctx->current_opcode = 0;
}

/* H_7F01 (59) - Not Decompiled */
void fun_10fd_7f01(naplps_ctx_t *ctx, uint8_t byte) {
    ctx->current_opcode = 0;
}

/* H_84AA (60) - Not Decompiled */
void fun_10fd_84aa(naplps_ctx_t *ctx, uint8_t byte) {
    ctx->current_opcode = 0;
}

/* H_8AEB (61) - Not Decompiled */
void fun_10fd_8aeb(naplps_ctx_t *ctx, uint8_t byte) {
    ctx->current_opcode = 0;
}

/* H_8DA0 (62) - Not Decompiled */
void fun_10fd_8da0(naplps_ctx_t *ctx, uint8_t byte) {
    ctx->current_opcode = 0;
}

/* H_918B (63) - Not Decompiled */
void fun_10fd_918b(naplps_ctx_t *ctx, uint8_t byte) {
    ctx->current_opcode = 0;
}

/* H_9674 (64) - Not Decompiled */
void fun_10fd_9674(naplps_ctx_t *ctx, uint8_t byte) {
    ctx->current_opcode = 0;
}

/* H_9854 (65) - Not Decompiled */
void fun_10fd_9854(naplps_ctx_t *ctx, uint8_t byte) {
    ctx->current_opcode = 0;
}

/* H_98F1 (66) - Not Decompiled */
void fun_10fd_98f1(naplps_ctx_t *ctx, uint8_t byte) {
    ctx->current_opcode = 0;
}

/* H_9AA1 (67) - Not Decompiled */
void fun_10fd_9aa1(naplps_ctx_t *ctx, uint8_t byte) {
    ctx->current_opcode = 0;
}

/* H_9CA0 (68) - Fallthrough / Error Handler */
void fun_10fd_9ca0(naplps_ctx_t *ctx, uint8_t byte) {
    ctx->current_opcode = 0;
}

/* H_9CB1 (69) - Fallthrough / Error Handler */
void fun_10fd_9cb1(naplps_ctx_t *ctx, uint8_t byte) {
    ctx->current_opcode = 0;
}

/* ===== Handlers reached only from T1/E2 (finish) and T3/E1 (start) =====
 * Found when the tables were regenerated at full size; all are in docs/decomp2.c.
 * The POLY finishers run before the inline a6b6 epilogue (see the *_then_inline_a6b6
 * wrappers in dispatch_tables.c). */

/* T1/E2[148] POLY (outlined): close and draw the accumulated polygon. TODO: port. */
void fun_10fd_7483(naplps_ctx_t *ctx, uint8_t byte) { (void)ctx; (void)byte; }
/* T1/E2[149] POLY (filled). TODO: port. */
void fun_10fd_7894(naplps_ctx_t *ctx, uint8_t byte) { (void)ctx; (void)byte; }
/* T1/E2[150] SET & POLY (outlined). TODO: port. */
void fun_10fd_7dd0(naplps_ctx_t *ctx, uint8_t byte) { (void)ctx; (void)byte; }
/* T1/E2[151] SET & POLY (filled). TODO: port. */
void fun_10fd_82e6(naplps_ctx_t *ctx, uint8_t byte) { (void)ctx; (void)byte; }
/* T1/E2[155] INCREMENTAL POLY finish. TODO: port. */
void fun_10fd_9572(naplps_ctx_t *ctx, uint8_t byte) { (void)ctx; (void)byte; }

/* T3/E1[153] INCREMENTAL POINT start: DS:126b = 1 (exact). */
void fun_10fd_8adb(naplps_ctx_t *ctx, uint8_t byte) {
    (void)byte;
    ctx->incr_point_started = 1;
}

/* T1/E2[225]: DS:2266 = 0 (exact). */
void fun_10fd_9d93(naplps_ctx_t *ctx, uint8_t byte) {
    (void)byte;
    ctx->current_opcode = 0;
}

/* ===== Inline blocks of FUN_10fd_9d9f, reached by a bare jmp from T1/E2 =====
 * Transcribed from the disassembly (tools/DisasmRange.java). INT 34h-3Dh are Turbo
 * Pascal's 8087-emulator calls; "R" is a 6-byte Real. DS:225c/225e are the screen
 * extents, DS:223e/2246 the text cursor X/Y in pixels, DS:228e/2294 the drawing point
 * X/Y, DS:22be/22c4 copies of it, DS:22ca the Y scale, DS:0082 a Real constant.
 *
 * The cursor<->drawing-point arithmetic is not wired up yet: nothing in the C port
 * maintains the drawing point, so applying it now would move text to (0,0). */

/* T1[64] / E2[64] @ 10fd:a62e (E2 copy c11a): a text run (opcode 0x40) ends.
 *   if (DS:2275 <= 1) {
 *       R2294 = R0082 * (long)(225e - 2246) / (long)225e;    -- drawing Y <- text Y
 *       R22be = R228e;  R22c4 = R2294;
 *   }
 *   2266 = 0;                      then the a730 continuation */
void inline_a62e(naplps_ctx_t *ctx, uint8_t byte) {
    (void)byte;
    ctx->current_opcode = 0;
}

/* T1/E2[132-139,144-147,153,154,156,157] @ 10fd:a6b6 (E2 copy c18c): a PDI command that
 * draws as its operands arrive (POINT, LINE, RECT, INCR POINT/LINE, SET COLOR, WAIT) ends.
 *   if (DS:2275 == 0 || DS:2275 == 2) {
 *       223e = round(R228e * (long)225c);                    -- text X <- drawing X
 *       2246 = 225e - round(R2294 * R22ca);                  -- text Y <- drawing Y
 *   }
 *   2266 = 0;  ad2 = 0 (operand buffer emptied);  then the a730 continuation */
void inline_a6b6(naplps_ctx_t *ctx, uint8_t byte) {
    (void)byte;
    ctx->current_opcode = 0;
    ctx->operand_buf_len = 0;
    ctx->operand_buf[0] = 0;
}
