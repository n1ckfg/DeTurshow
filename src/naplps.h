#ifndef NAPLPS_H
#define NAPLPS_H

#include <stdint.h>
#include <stddef.h>
#include <stdio.h>
#include "render.h"

typedef void (*handler_fn)(void *ctx, uint8_t byte);

typedef struct {
    render_state_t *rst;
    framebuf_t *fb;
    uint8_t state;
    uint8_t current_opcode;
    uint8_t current_byte;
    uint8_t saved_byte;
    uint8_t attr_sel_1, attr_sel_2;
    uint8_t temp_attr_sel;
    uint8_t attr_table[256];
    int frame_count;
    int max_frames;
    framebuf_t *frames;
    int operand_buffer[256];
    int operand_count;
    uint8_t operand_buf[256];
    int operand_buf_len;
    uint8_t esc_param_buf[256];
    int esc_param_buf_len;
    int output_enabled;
    int esc_pending;
    int pending_mode;
    int mode_lock;
    int stop_after;
    FILE *trace_fp;
    int byte_index;
    int saved_cursor_x, saved_cursor_y;
    /* Bitmap handling */
    int bitmap_pixel_count;
    int bitmap_width;
    int bitmap_height;
    int bitmap_x;
    int bitmap_y;
    int bitmap_handler_active;
    uint8_t incr_point_started;   /* DS:126b, set by 10fd:8adb */
} naplps_ctx_t;

void naplps_init(naplps_ctx_t *ctx, render_state_t *rst, framebuf_t *fb, framebuf_t *frames, int max_frames);
void naplps_reset(naplps_ctx_t *ctx);
void naplps_set_stop_after(naplps_ctx_t *ctx, int n);
void naplps_set_trace(naplps_ctx_t *ctx, FILE *fp);
int naplps_process(naplps_ctx_t *ctx, const uint8_t *data, size_t len);
void naplps_get_frame(naplps_ctx_t *ctx, int frame_idx, framebuf_t *out);

#endif