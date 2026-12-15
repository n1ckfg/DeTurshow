/* Helpers shared by pdi.c (picture commands) and text.c (text commands). */
#ifndef PDI_INTERNAL_H
#define PDI_INTERNAL_H

#include "naplps.h"

extern const double R0082;                    /* DS:0082, the Real48 constant 0.78 */

double pdi_r48(double v);                     /* round to a Turbo Pascal 6-byte Real */
int pdi_fround(double v);                     /* Round(): FISTP, round half to even, 16-bit */
void pdi_append(naplps_ctx_t *ctx, uint8_t b);/* operand string DS:0ad2 += b (max 255) */
void pdi_end_command(naplps_ctx_t *ctx);      /* DS:2266 = 0, DS:0ad2 = '' */
void pdi_clear_operands(naplps_ctx_t *ctx);
void pdi_fillpoly(naplps_ctx_t *ctx, int n, const int *xs, const int *ys,
                  int fill_color, int line_color);
void pdi_clear_screen(naplps_ctx_t *ctx, int color);   /* FUN_10fd_11d1 */
void pdi_field_default(naplps_ctx_t *ctx);

/* text.c */
void text_select_font_077f(naplps_ctx_t *ctx);
void text_defaults_083f(naplps_ctx_t *ctx);
void text_draw_cursor(naplps_ctx_t *ctx);

#endif
