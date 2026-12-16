#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdint.h>
#include "render.h"
#include "naplps.h"
#include "png.c"

/* Per-byte snapshots kept for --frame/--all-frames; each costs sizeof(framebuf_t)
 * (~300 KB). Lower it (e.g. -DMAX_FRAMES=1) where memory is tight, such as DOS. */
#ifndef MAX_FRAMES
#define MAX_FRAMES 200
#endif

static uint8_t *read_file(const char *path, size_t *out_len) {
    FILE *f = fopen(path, "rb");
    if (!f) return NULL;
    fseek(f, 0, SEEK_END);
    long len = ftell(f);
    fseek(f, 0, SEEK_SET);
    uint8_t *buf = malloc(len);
    if (!buf) { fclose(f); return NULL; }
    fread(buf, 1, len, f);
    fclose(f);
    *out_len = len;
    return buf;
}

static int is_7bit_prefix(const uint8_t *data, size_t len) {
    return len >= 3 && data[0] == 0x1B && data[1] == 0x25 && data[2] == 0x41;
}

int main(int argc, char **argv) {
    if (argc < 3) {
        fprintf(stderr, "Usage: %s <file.nap> <out.png> [--frame N] [--all-frames DIR] [--stop-after N] [--trace FILE] [--trace-draw]\n", argv[0]);
        return 1;
    }

    const char *input_file = argv[1];
    const char *output_file = argv[2];
    int frame_num = -1;
    const char *all_frames_dir = NULL;
    int stop_after = 0;
    const char *trace_file = NULL;
    int trace_draw = 0;

    for (int i = 3; i < argc; i++) {
        if (strcmp(argv[i], "--frame") == 0 && i + 1 < argc) {
            frame_num = atoi(argv[++i]);
        } else if (strcmp(argv[i], "--all-frames") == 0 && i + 1 < argc) {
            all_frames_dir = argv[++i];
        } else if (strcmp(argv[i], "--stop-after") == 0 && i + 1 < argc) {
            stop_after = atoi(argv[++i]);
        } else if (strcmp(argv[i], "--trace") == 0 && i + 1 < argc) {
            trace_file = argv[++i];
        } else if (strcmp(argv[i], "--trace-draw") == 0) {
            trace_draw = 1;
        }
    }

    size_t nap_len;
    uint8_t *nap_data = read_file(input_file, &nap_len);
    if (!nap_data) {
        fprintf(stderr, "Failed to read %s\n", input_file);
        return 1;
    }

    if (nap_len == 28 && memcmp(nap_data, "COMSANTA", 8) == 0) {
        fprintf(stderr, "Skipping ASCII file (not NAPLPS)\n");
        free(nap_data);
        return 0;
    }

    framebuf_t *fb = calloc(1, sizeof(framebuf_t));
    framebuf_t *frames = calloc(MAX_FRAMES, sizeof(framebuf_t));
    render_state_t *rst = calloc(1, sizeof(render_state_t));
    naplps_ctx_t *ctx = calloc(1, sizeof(naplps_ctx_t));
    if (!fb || !frames || !rst || !ctx) {
        fprintf(stderr, "Out of memory (%d frame snapshots need ~%lu KB; "
                "rebuild with a smaller -DMAX_FRAMES)\n",
                MAX_FRAMES, (unsigned long)((MAX_FRAMES + 1UL) * sizeof(framebuf_t) / 1024));
        return 1;
    }

    naplps_init(ctx, rst, fb, frames, MAX_FRAMES);

    int high_byte_count = 0;
    for (size_t i = 0; i < nap_len; i++) {
        if (nap_data[i] >= 0x80) high_byte_count++;
    }
    if (nap_len > 0 && (nap_data[0] == 0x18 || (high_byte_count * 100 / nap_len) > 80)) {
        rst->graphics_mode = 1;
    }
    if (stop_after > 0) naplps_set_stop_after(ctx, stop_after);
    if (trace_file) {
        FILE *fp = fopen(trace_file, "w");
        if (!fp) {
            fprintf(stderr, "Failed to open trace file %s\n", trace_file);
            return 1;
        }
        naplps_set_trace(ctx, fp);
    }
    if (trace_draw) {
        rst->trace_draw = 1;
    }
    int nframes = naplps_process(ctx, nap_data, nap_len);
    fprintf(stderr, "naplps_process returned %d frames\n", nframes);
    fflush(stderr);
    free(nap_data);
    fprintf(stderr, "free(nap_data) OK\n");
    fflush(stderr);

    if (ctx->trace_fp) {
        fclose(ctx->trace_fp);
        ctx->trace_fp = NULL;
    }

    if (nframes == 0) {
        fprintf(stderr, "No frames generated\n");
        return 1;
    }

    framebuf_t *out_frame = fb;
    framebuf_t selected;
    if (frame_num >= 0 && frame_num < nframes) {
        naplps_get_frame(ctx, frame_num, &selected);
        out_frame = &selected;
    }
    /* Default (no --frame): the finished screen. The frames[] array only holds
     * snapshots taken after each of the first MAX_FRAMES bytes, so its last entry is the
     * screen after byte MAX_FRAMES-1, not the picture. */
    if (out_frame == fb && ctx->stop_after == 0)
        naplps_finish(ctx);     /* what TurShow leaves on screen while it waits at the end */

    if (all_frames_dir) {
        char path[512];
        for (int i = 0; i < nframes; i++) {
            snprintf(path, sizeof(path), "%s/frame_%03d.png", all_frames_dir, i);
            if (png_write_rgb(path, FRAME_W, FRAME_H, frames[i].data[0], fb->palette) != 0) {
                fprintf(stderr, "Failed to write %s\n", path);
            }
        }
    }

    if (png_write_rgb(output_file, FRAME_W, FRAME_H, out_frame->data[0], fb->palette) != 0) {
        fprintf(stderr, "Failed to write %s\n", output_file);
        return 1;
    }

    printf("OK: %d frames, wrote %s\n", nframes, output_file);
    return 0;
}