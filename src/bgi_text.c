/* Borland BGI stroked-font rendering, fitted pixel for pixel against TurShow in DOSBox
 * (tools/capture.py on test files from tools/napenc.py):
 *
 * - a glyph point (a, b) maps to (x + a*mx/dx, base - b*my/dy) with C (truncating) division;
 * - with TopText justification the base line is y + (top - desc)*my/dy;
 * - TextWidth is width*mx/dx, truncated;
 * - strokes are BGI driver lines (render_line).
 */
#include "bgi_text.h"
#include <stddef.h>

extern const uint8_t bgi_font_litt[], bgi_font_trip[];

static int u16(const uint8_t *p) { return p[0] | (p[1] << 8); }

/* Header: '+', u16 nchars, u8 0, u8 first, u16 strokes, u8 scan, s8 top, s8 base, s8 desc,
 * 5 bytes; then nchars u16 glyph offsets and nchars u8 widths. */
const bgi_font_t bgi_small_font = { bgi_font_litt, 223, 32, 685, 7, -2 };
const bgi_font_t bgi_triplex_font = { bgi_font_trip, 223, 32, 685, 24, -7 };

static int glyph(const bgi_font_t *f, int c) {
    int i = c - f->first;
    return (i >= 0 && i < f->nchars) ? i : -1;
}

int bgi_text_width(const bgi_text_style_t *st, int c) {
    const bgi_font_t *f = st->font;
    int i = glyph(f, c);
    if (i < 0) return 0;
    int w = f->data[16 + 2 * f->nchars + i];
    return w * st->mx / st->dx;
}

void bgi_out_char(framebuf_t *fb, const bgi_text_style_t *st, int x, int y, int c, int color) {
    const bgi_font_t *f = st->font;
    int i = glyph(f, c);
    if (i < 0) return;
    int base = y + (f->top - f->desc) * st->my / st->dy;
    const uint8_t *p = f->data + f->strokes + u16(f->data + 16 + 2 * i);
    int px = x, py = base;
    for (;;) {
        int op = ((p[0] >> 7) << 1) | (p[1] >> 7);
        int a = p[0] & 0x7f, b = p[1] & 0x7f;
        p += 2;
        if (op == 0) break;
        if (a & 0x40) a -= 0x80;
        if (b & 0x40) b -= 0x80;
        int X = x + a * st->mx / st->dx;
        int Y = base - b * st->my / st->dy;
        if (op == 3) render_line(fb, px, py, X, Y, color);
        px = X;
        py = Y;
    }
}
