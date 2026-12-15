/* Borland BGI stroked-font text (OutTextXY / TextWidth) as TurShow's Graph unit draws it. */
#ifndef BGI_TEXT_H
#define BGI_TEXT_H

#include <stdint.h>
#include "render.h"

typedef struct {
    const uint8_t *data;       /* font body, starting at its '+' header */
    int nchars, first;         /* glyph count, first character code */
    int strokes;               /* offset of the stroke data */
    int top, desc;             /* origin to cap top (> 0), origin to descender (< 0) */
} bgi_font_t;

/* Font and user character size, as SetTextStyle(font, HorizDir, UserCharSize) after
 * SetUserCharSize(mx, dx, my, dy). */
typedef struct {
    const bgi_font_t *font;
    int mx, dx, my, dy;
} bgi_text_style_t;

extern const bgi_font_t bgi_small_font;     /* LITT, BGI font 2 */
extern const bgi_font_t bgi_triplex_font;   /* TRIP, BGI font 1 */

/* TextWidth of one character. */
int bgi_text_width(const bgi_text_style_t *st, int c);

/* OutTextXY(x, y, c) with LeftText/TopText justification: y is the top of the text. */
void bgi_out_char(framebuf_t *fb, const bgi_text_style_t *st, int x, int y, int c, int color);

#endif
