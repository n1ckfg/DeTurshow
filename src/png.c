#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    uint8_t *data;
    size_t size;
    size_t capacity;
} png_buffer_t;

static void pb_init(png_buffer_t *pb) {
    pb->data = NULL;
    pb->size = 0;
    pb->capacity = 0;
}

static void pb_write(png_buffer_t *pb, const void *src, size_t len) {
    if (pb->size + len > pb->capacity) {
        pb->capacity = pb->size + len + 4096;
        pb->data = realloc(pb->data, pb->capacity);
    }
    memcpy(pb->data + pb->size, src, len);
    pb->size += len;
}

static void pb_write_u32be(png_buffer_t *pb, uint32_t v) {
    uint8_t b[4] = { v >> 24, v >> 16, v >> 8, v };
    pb_write(pb, b, 4);
}

static uint32_t crc32_table[256];
static int crc32_init_done = 0;

static void crc32_init(void) {
    if (crc32_init_done) return;
    for (uint32_t i = 0; i < 256; i++) {
        uint32_t c = i;
        for (int j = 0; j < 8; j++)
            c = (c & 1) ? 0xEDB88320u ^ (c >> 1) : c >> 1;
        crc32_table[i] = c;
    }
    crc32_init_done = 1;
}

static uint32_t crc32_calc(uint32_t crc, const void *buf, size_t len) {
    crc32_init();
    const uint8_t *p = (const uint8_t*)buf;
    crc = ~crc;
    for (size_t i = 0; i < len; i++)
        crc = crc32_table[(crc ^ p[i]) & 0xFF] ^ (crc >> 8);
    return ~crc;
}

static void write_chunk(png_buffer_t *pb, const char *type, const void *data, size_t len) {
    pb_write_u32be(pb, (uint32_t)len);
    pb_write(pb, type, 4);
    size_t pos = pb->size;
    pb_write(pb, data, len);
    uint32_t crc = crc32_calc(0, pb->data + pos - 4, len + 4);
    pb_write_u32be(pb, crc);
}

static uint32_t adler32(const uint8_t *data, size_t len) {
    uint32_t a = 1, b = 0;
    for (size_t i = 0; i < len; i++) {
        a = (a + data[i]) % 65521;
        b = (b + a) % 65521;
    }
    return (b << 16) | a;
}

static void write_idat(png_buffer_t *pb, const uint8_t *scanlines, size_t num_scanlines, size_t row_bytes) {
    size_t total_bytes = num_scanlines * row_bytes;
    size_t max_block = 65535;
    size_t idat_cap = 2 + (total_bytes + max_block - 1) / max_block * 5 + total_bytes + 4;
    uint8_t *idat = malloc(idat_cap);
    size_t idat_pos = 0;

    idat[idat_pos++] = 0x78;
    idat[idat_pos++] = 0x01;

    size_t remaining = total_bytes;
    const uint8_t *src = scanlines;

    while (remaining > 0) {
        size_t block_len = remaining < max_block ? remaining : max_block;
        int last = (remaining <= max_block);
        idat[idat_pos++] = last ? 0x01 : 0x00;
        idat[idat_pos++] = block_len & 0xFF;
        idat[idat_pos++] = (block_len >> 8) & 0xFF;
        idat[idat_pos++] = (~block_len) & 0xFF;
        idat[idat_pos++] = (~block_len >> 8) & 0xFF;
        memcpy(idat + idat_pos, src, block_len);
        idat_pos += block_len;
        src += block_len;
        remaining -= block_len;
    }

    uint32_t adler = adler32(scanlines, total_bytes);
    idat[idat_pos++] = adler >> 24;
    idat[idat_pos++] = adler >> 16;
    idat[idat_pos++] = adler >> 8;
    idat[idat_pos++] = adler;

    write_chunk(pb, "IDAT", idat, idat_pos);
    free(idat);
}

int png_write_rgb(const char *filename, int w, int h, const uint8_t *pixels, const uint8_t palette[16][3]) {
    FILE *f = fopen(filename, "wb");
    if (!f) return -1;

    png_buffer_t pb;
    pb_init(&pb);

    static const uint8_t sig[8] = { 0x89, 'P', 'N', 'G', 0x0D, 0x0A, 0x1A, 0x0A };
    pb_write(&pb, sig, 8);

    uint8_t ihdr[13];
    ihdr[0] = w >> 24; ihdr[1] = w >> 16; ihdr[2] = w >> 8; ihdr[3] = w;
    ihdr[4] = h >> 24; ihdr[5] = h >> 16; ihdr[6] = h >> 8; ihdr[7] = h;
    ihdr[8] = 8;
    ihdr[9] = 2;
    ihdr[10] = 0;
    ihdr[11] = 0;
    ihdr[12] = 0;
    write_chunk(&pb, "IHDR", ihdr, 13);

    size_t row_bytes = w * 3 + 1;
    uint8_t *scanlines = malloc(h * row_bytes);
    for (int y = 0; y < h; y++) {
        scanlines[y * row_bytes] = 0;
        for (int x = 0; x < w; x++) {
            int idx = pixels[y * w + x];
            scanlines[y * row_bytes + 1 + x*3] = palette[idx][0];
            scanlines[y * row_bytes + 1 + x*3 + 1] = palette[idx][1];
            scanlines[y * row_bytes + 1 + x*3 + 2] = palette[idx][2];
        }
    }

    write_idat(&pb, scanlines, h, row_bytes);
    free(scanlines);

    write_chunk(&pb, "IEND", NULL, 0);

    fwrite(pb.data, 1, pb.size, f);
    fclose(f);
    free(pb.data);
    return 0;
}

int png_write_indexed(const char *filename, int w, int h, const uint8_t *pixels, const uint8_t palette[16][3]) {
    FILE *f = fopen(filename, "wb");
    if (!f) return -1;

    png_buffer_t pb;
    pb_init(&pb);

    static const uint8_t sig[8] = { 0x89, 'P', 'N', 'G', 0x0D, 0x0A, 0x1A, 0x0A };
    pb_write(&pb, sig, 8);

    uint8_t ihdr[13];
    ihdr[0] = w >> 24; ihdr[1] = w >> 16; ihdr[2] = w >> 8; ihdr[3] = w;
    ihdr[4] = h >> 24; ihdr[5] = h >> 16; ihdr[6] = h >> 8; ihdr[7] = h;
    ihdr[8] = 8;
    ihdr[9] = 3;
    ihdr[10] = 0;
    ihdr[11] = 0;
    ihdr[12] = 0;
    write_chunk(&pb, "IHDR", ihdr, 13);

    uint8_t plte[48];
    for (int i = 0; i < 16; i++) {
        plte[i*3] = palette[i][0];
        plte[i*3+1] = palette[i][1];
        plte[i*3+2] = palette[i][2];
    }
    write_chunk(&pb, "PLTE", plte, 48);

    size_t row_bytes = w + 1;
    uint8_t *scanlines = malloc(h * row_bytes);
    for (int y = 0; y < h; y++) {
        scanlines[y * row_bytes] = 0;
        memcpy(scanlines + y * row_bytes + 1, pixels + y * w, w);
    }

    write_idat(&pb, scanlines, h, row_bytes);
    free(scanlines);

    write_chunk(&pb, "IEND", NULL, 0);

    fwrite(pb.data, 1, pb.size, f);
    fclose(f);
    free(pb.data);
    return 0;
}