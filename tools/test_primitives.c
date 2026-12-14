#include "render.h"
#include "font_8x16.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    framebuf_t fb;
    render_state_t rst;
    render_init(&fb, &rst);

    printf("Testing primitives...\n"); fflush(stdout);

    render_clear(&fb, 0);

    render_plot(&fb, 10, 10, 1);
    render_plot(&fb, 11, 10, 2);
    render_plot(&fb, 12, 10, 3);
    printf("plot: OK\n"); fflush(stdout);

    printf("Testing line...\n"); fflush(stdout);
    render_line(&fb, 20, 20, 100, 50, 4);
    printf("line1 done\n"); fflush(stdout);
    render_line(&fb, 20, 50, 100, 20, 5);
    printf("line2 done\n"); fflush(stdout);
    render_line(&fb, 200, 20, 200, 100, 6);
    printf("line3 done\n"); fflush(stdout);
    render_line(&fb, 200, 100, 120, 100, 7);
    printf("line: OK\n"); fflush(stdout);

    render_rect_fill(&fb, 150, 150, 50, 30, 8);
    render_rect_outline(&fb, 150, 200, 200, 250, 9);
    printf("rect: OK\n"); fflush(stdout);

    int poly_x[] = {300, 350, 325, 275};
    int poly_y[] = {300, 300, 250, 250};
    render_polygon_fill(&fb, poly_x, poly_y, 4, 10);
    printf("polygon: OK\n"); fflush(stdout);

    render_char_cell(&fb, 5, 5, 'A', 11, 0, 0);
    render_char_cell(&fb, 6, 5, 'B', 12, 0, 1);
    render_char_cell(&fb, 7, 5, 'C', 13, 0, 0);
    printf("char_cell: OK\n"); fflush(stdout);

    uint8_t bitmap[] = {0xFF, 0x00, 0xFF, 0x00, 0xFF, 0x00, 0xFF, 0x00};
    render_bitmap(&fb, 400, 400, 8, 8, bitmap, 1, 14, 0);
    printf("bitmap: OK\n"); fflush(stdout);

    rst.trace_draw = 1;
    render_plot(&fb, 500, 500, 15);
    rst.trace_draw = 0;
    printf("trace_draw: OK\n"); fflush(stdout);

    const char *output = "/tmp/primitives_test.png";
    extern int png_write_rgb(const char *, int, int, const uint8_t *, const uint8_t[16][3]);
    printf("Writing PNG...\n"); fflush(stdout);
    if (png_write_rgb(output, FRAME_W, FRAME_H, fb.data[0], fb.palette) == 0) {
        printf("Test image written to %s\n", output);
    } else {
        printf("Failed to write test image\n");
        return 1;
    }

    printf("All primitive tests passed!\n");
    return 0;
}