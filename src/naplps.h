#ifndef NAPLPS_H
#define NAPLPS_H

#include <stdint.h>
#include <stddef.h>
#include <stdio.h>
#include "render.h"
#include "bgi_text.h"

typedef void (*handler_fn)(void *ctx, uint8_t byte);

#define PDI_MAX_VERTS 10000   /* INCR POLY stops with a runtime error past 10000 */

/* PDI (opcodes 128-159) state: TurShow globals, named by their DS offset.
 * Reals (Turbo Pascal 6-byte) are held as doubles rounded to Real48 precision. */
typedef struct {
    int maxx, maxy;            /* DS:225c / 225e  getmaxx, getmaxy */
    double yscale;             /* DS:22ca  maxy / 0.78 */
    int ncolors;               /* DS:2260  getmaxcolor + 1 */
    int mvl;                   /* DS:2270  bytes per coordinate (DOMAIN) */
    int svl;                   /* DS:226f  bytes per single value (DOMAIN) */
    double cur_x, cur_y;       /* DS:228e / 2294  last decoded point */
    double pt_x, pt_y;         /* DS:22be / 22c4  drawing point */
    double start_x, start_y;   /* DS:22d0 / 22d6  first vertex of a polygon */
    double pel_x, pel_y;       /* DS:2282 / 2288  logical pel (DOMAIN) */
    int pen_w, pen_h;          /* DS:2248 / 224a  logical pel in pixels */
    int color;                 /* DS:2240  drawing colour */
    int color2;                /* DS:2242  second (background) colour */
    int color_saved;           /* DS:2244 */
    int color_mode;            /* DS:226b */
    int fill_pattern;          /* DS:226d  BGI fill pattern (1 = solid) */
    int highlight;             /* DS:125d  TEXTURE bit 2: outline filled shapes in color2 */
    uint8_t dac[16][3];        /* DS:0e7c  R,G,B (6-bit DAC values) per colour */
    int nverts;                /* DS:225a */
    int vx[PDI_MAX_VERTS + 1], vy[PDI_MAX_VERTS + 1];  /* DS:1282, 1-based, screen y */
    uint8_t text_attr[5];      /* DS:2271-2275 (TEXT); [4] = 2275 cursor/point coupling */
    uint8_t text_226e;         /* DS:226e */
    int cell_w, cell_h;        /* DS:223a / 223c */
    uint16_t text_x, text_y;   /* DS:223e / 2246  text cursor (x left, y = cell bottom); words */
    bgi_text_style_t font;     /* FUN_10fd_077f: Small or Triplex, scaled to the cell */
    uint8_t scroll;            /* DS:1263  SCROLL ON */
    uint8_t reverse;           /* DS:1264  REVERSE VIDEO (stored, not used for drawing) */
    uint8_t word_wrap;         /* DS:1266  WORD WRAP ON (stored, not used) */
    uint8_t cursor_style;      /* DS:2277  0 off, 1 steady, 2 flashing */
    uint8_t cursor_shown;      /* DS:1262 */
    uint8_t size_flag_1261;    /* DS:1261, cleared by the text size commands */
    uint8_t flag_226c;         /* DS:226c */
    int saved_cell_w, saved_cell_h;  /* DS:2236 / 2238 */
    int blink_count;           /* DS:2267 */
    double field_x0, field_x1; /* DS:22a6 / 22ac  FIELD x range (min, max) */
    double field_y0, field_y1; /* DS:22b2 / 22b8  FIELD y range (min, max) */
    double mid_x, mid_y;       /* DS:229a / 22a0  ARC mid point */
    /* INCREMENTAL POINT / LINE / POLY */
    uint32_t acc;              /* DS:2232  bit accumulator, 6 bits per operand byte */
    int acc_bits;              /* DS:227e */
    int bpp;                   /* DS:227d  bits per pel (INCR POINT) */
    int ix, iy;                /* DS:2252 / 2254  next pel (x, logical y) */
    int row_x0, row_x1;        /* DS:2256 / 2258  row start / end x */
    int pen_down;              /* DS:1267  INCR LINE draws while set */
    int escape;                /* DS:1268  last code was the 00 escape */
} pdi_state_t;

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
    pdi_state_t pdi;
    /* Definitions (DEFP/DEFM/DEFRM/DEFT/DEFDRCS ... END) and macros */
    int def_mode;                 /* DS:125a: 1 DEFP, 2 DEFM, 3 DEFRM, 4 DEFT, 5 DEFDRCS */
    int def_esc;                  /* DS:126c: the last definition byte was ESC */
    int def_id;                   /* macro being defined (operand & 0x3f) */
    int cur_macro;                /* DS:2262: macro being executed (its byte), 0 = none */
    uint8_t *macro[64];           /* <id>.MAC contents (TurShow keeps them on disk) */
    size_t macro_len[64], macro_cap[64];
} naplps_ctx_t;

void pdi_init(naplps_ctx_t *ctx);

void naplps_init(naplps_ctx_t *ctx, render_state_t *rst, framebuf_t *fb, framebuf_t *frames, int max_frames);
void naplps_reset(naplps_ctx_t *ctx);
/* Draw what TurShow shows once the file has ended (a steady text cursor). */
void naplps_finish(naplps_ctx_t *ctx);
void naplps_set_stop_after(naplps_ctx_t *ctx, int n);
void naplps_set_trace(naplps_ctx_t *ctx, FILE *fp);
int naplps_process(naplps_ctx_t *ctx, const uint8_t *data, size_t len);
void naplps_get_frame(naplps_ctx_t *ctx, int frame_idx, framebuf_t *out);

#endif