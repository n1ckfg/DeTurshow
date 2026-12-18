# Architecture

**DeTurshow** is a standalone C99 reimplementation of **TurShow v1.05** (1993, Shawn Rhoads / Software @ Work), a DOS NAPLPS (North American Presentation Level Protocol Syntax) viewer compiled with Turbo Pascal and Borland BGI (`EGAVGA 3.00`). It decodes 7-bit padded and 8-bit Telidon `.nap` streams into a 640×480×16-colour indexed framebuffer and writes PNG images with no external runtime dependencies beyond `libc` and `libm`.

## Quick Start

```bash
make                                                   # -> ./turshow
./turshow ref/turshow6/old_nap/LION.NAP /tmp/lion.png
python3 tools/verify.py /tmp/lion.png refs/LION.png    # per-file pixel diff
python3 tools/verify.py --all /tmp/out                 # whole-corpus JSON summary (expects /tmp/out/<NAME>.png)
make primitives                                        # raster primitive self-test
```

Current measured state, open defects, and next steps are tracked in [`docs/STATUS.md`](docs/STATUS.md); binary facts and dead ends in [`docs/LESSONS.md`](docs/LESSONS.md).

---

## 1. Overview & Design Principles

Rather than implementing the NAPLPS standard abstractly, DeTurshow mirrors the exact structure and numerical quirks of `TURSHOW.EXE` (`ref/turshow6/TURSHOW.EXE`, 139,056 bytes):

1. **Binary-extracted dispatch and font assets**: The interpreter's six 7-byte-stub jump tables (`table_t1`–`table_t4`, `table_e1`–`table_e2`) and two Borland stroked fonts (`LITT` and `TRIP`) are extracted directly from `TURSHOW.EXE` by Python generators (`tools/gen_tables.py`, `tools/gen_fonts.py`).
2. **Exact state-machine parity**: `naplps_process()` in [`src/naplps.c`](src/naplps.c) transcribes `FUN_10fd_9d9f`, preserving its four states, G0–G3 designator/shift logic, single-shift persistence across T1 re-dispatch, and handler-owned opcode clearing.
3. **Turbo Pascal / x87 arithmetic fidelity**: [`src/pdi.c`](src/pdi.c) rounds intermediate floating-point values to Turbo Pascal 6-byte Real48 precision (`pdi_r48`) and emulates x87 `FISTP` round-half-to-even (`pdi_fround`) against TurShow's `1.0 × 0.78` unit screen (`R0082`).
4. **BGI-fitted rasterization**: Line clipping, Bresenham stepping, polygon scanline crossings, colour-0 border omission, and stroked-font scaling in [`src/render.c`](src/render.c), [`src/pdi.c`](src/pdi.c), and [`src/bgi_text.c`](src/bgi_text.c) are fitted to zero differing pixels against DOSBox captures of the real `TURSHOW.EXE` (tests T1–T13), yielding 22 of 30 corpus files byte-identical to `refs/`.

---

## 2. High-Level System Architecture & Data Flow

### Runtime Rendering Pipeline

```
  input .nap / .mac
          │
          ▼
    [ src/main.c ]  main() / read_file()
          │
          ▼
    [ src/naplps.c ]  naplps_process()
      ├─ Definition filter (def_mode >= 1: DEFP/DEFM/DEFRM/DEFT/DEFDRCS ──► macro[64])
      ├─ 4-state byte FSM: ST_NORMAL (1), ST_ESC (2), ST_TRANS (3), ST_PARAM (4)
      ├─ G0-G3 designators (attr_table[0..3]) + GL/GR/SS selectors ──► opcode = attr*32 + (byte & 0x1f)
      └─ Re-dispatch on T1/E2 before continuing pending/new byte
          │
          ▼
    [ src/dispatch_tables.c ]  6 x 256 tables (T1-T4, E1-E2), 77 handlers + 2 inline epilogues
          │
          ├──► [ src/naplps.c ]  shifts (SO/SI/SS2/SS3), macro defs & macro invocation (9cb1), no-ops
          ├──► [ src/pdi.c ]     PDI opcodes 128-159, CS (2379), APR (23e0), inline_a62e, inline_a6b6
          └──► [ src/text.c ]    G0/G2 chars (2ed5/316a), C0 cursor/NSR, C1 text/scroll/cursor flags
                    │                                   │
                    ▼                                   ▼
          [ src/bgi_text.c ]                  [ src/pdi.c ]
            bgi_out_char()                      pdi_fillpoly()
            bgi_text_width()                    draw_line_1289() (hex pel)
            ▲                                   arc_vertices_1656()
            │                                   set_rgb_0000() (6->8-bit DAC)
          [ src/bgi_fonts.c ]                         │
            bgi_font_litt / bgi_font_trip             │
                    │                                   │
                    └──────────────┬────────────────────┘
                                   ▼
                         [ src/render.c ]  render_line() (clipped BGI Bresenham)
                                   │
                                   ▼
                           framebuf_t (data[480][640] + palette[16][3])
                                   │
                                   ▼
                         [ src/text.c ]    naplps_finish() -> text_draw_cursor()
                                   │
                                   ▼
                         [ src/png.c ]     png_write_rgb() ──► output .png
```

### Offline Code-Generation & Verification Pipeline

```
  ref/turshow6/TURSHOW.EXE
    ├──► tools/gen_tables.py ──► tools/opcodes.json, tools/handlers.txt, src/dispatch_tables.{h,c}
    ├──► tools/gen_fonts.py  ──► src/bgi_fonts.c
    ├──► tools/patch_fpu.py + Ghidra scripts (ForceFuncs.java, DumpDecomp.java, DisasmRange.java)
    │      └──► docs/decomp.c, docs/decomp2.c, tools/fpu_listing.py
    └──► DOSBox (Xvfb :102) via tools/grab_all.py, oneshot.py, grab_partial.py, capture.py (+ napenc.py)
           └──► refs/ ◄── tools/verify.py ◄── ./turshow outputs
```

---

## 3. Repository Layout & Build System

### Source Modules (`src/`)

| File | Lines | Origin | Role |
|---|---:|---|---|
| [`src/main.c`](src/main.c) | 141 | Hand-written | CLI entry point, input loading, `COMSANTA` skip, frame selection, `#include "png.c"` |
| [`src/naplps.h`](src/naplps.h) | 118 | Hand-written | Public API, `handler_fn`, `pdi_state_t`, `naplps_ctx_t` |
| [`src/naplps.c`](src/naplps.c) | 725 | Hand-written | 4-state byte machine, macro/definition capture & playback, shift/macro/noop handlers |
| [`src/dispatch_tables.h`](src/dispatch_tables.h) | 34 | **Auto-generated** | `TBL_*` enum, `table_t1..t4` / `table_e1..e2` declarations, `get_handler()` |
| [`src/dispatch_tables.c`](src/dispatch_tables.c) | 1,666 | **Auto-generated** | 6 × 256 handler pointers, 8 POLY-finish+inline wrappers, `dispatch_noop`, `dispatch_out_of_table` |
| [`src/pdi_internal.h`](src/pdi_internal.h) | 24 | Hand-written | Internal contract shared between `pdi.c` and `text.c` |
| [`src/pdi.c`](src/pdi.c) | 1,024 | Hand-written | PDI opcodes 128–159, `CS`/`APR`, `inline_a62e`/`inline_a6b6`, Real48 math, `pdi_fillpoly`, `draw_line_1289`, `arc_vertices_1656`, DAC palette |
| [`src/text.c`](src/text.c) | 314 | Hand-written | G0/G2 character handlers, C0/C1 cursor, text-size, scroll, and cursor-style handlers, `naplps_finish()` |
| [`src/bgi_text.h`](src/bgi_text.h) | 31 | Hand-written | `bgi_font_t`, `bgi_text_style_t`, `bgi_text_width()`, `bgi_out_char()` |
| [`src/bgi_text.c`](src/bgi_text.c) | 54 | Hand-written | Borland `.CHR` stroked-font parser and rasterizer |
| [`src/bgi_fonts.c`](src/bgi_fonts.c) | 1,370 | **Auto-generated** | Raw BGI font bodies: `bgi_font_litt` (5,125 B from EXE `0x13cb0`) and `bgi_font_trip` (16,549 B from EXE `0x15135`) |
| [`src/render.h`](src/render.h) | 70 | Hand-written | `FRAME_W`/`FRAME_H` (640×480), `NUM_COLORS` (16), `framebuf_t`, `render_state_t`, primitive prototypes |
| [`src/render.c`](src/render.c) | 318 | Hand-written | Framebuffer ops, BGI-clipped Bresenham `render_line()`, plus legacy `render_state_t` primitives |
| [`src/font_8x16.h`](src/font_8x16.h) / [`src/font_8x16.c`](src/font_8x16.c) | 12 / 264 | Hand-written | Legacy CP437 8×16 bitmap font (used only by legacy `render_char_cell()`) |
| [`src/png.c`](src/png.c) | 196 | Hand-written | Zero-dependency uncompressed-DEFLATE PNG writer (`png_write_rgb`, `png_write_indexed`) |

### Build Targets (`Makefile`)

[`Makefile`](Makefile) compiles with `gcc -std=c99 -O0 -g -Wall -Wextra -Isrc` and links `-lm`, rebuilding all `.o` files whenever any `src/*.h` header changes:

- `make` (`turshow`): links `main.o`, `naplps.o`, `render.o`, `dispatch_tables.o`, `font_8x16.o`, `pdi.o`, `text.o`, `bgi_text.o`, `bgi_fonts.o`. Note that [`src/main.c`](src/main.c) pulls in [`src/png.c`](src/png.c) via `#include "png.c"` rather than linking `src/png.o`.
- `make primitives`: builds `./primitives` from [`tools/test_primitives.c`](tools/test_primitives.c) linked with `PRIM_OBJS` (including `src/png.o`) to self-test the legacy raster primitives independently of the NAPLPS path.

### Non-Source Directories

- [`ref/turshow6/`](ref/turshow6): Original DOS distribution (`TURSHOW.EXE`, `TURSHOW.DOC`, `README`, `FILE_ID.DIZ`, `BILLBORD.BAT`, `33.MAC`, `test.nap`, and `old_nap/*.NAP` — 31 `.nap` files in total, where `old_nap/COMSANTA.NAP` is a 28-byte plain ASCII file rather than NAPLPS).
- `refs/`: Ground-truth DOSBox captures of **TurShow's own output** for the 30 NAPLPS corpus files (see [Sample Corpus & Ground Truth](#sample-corpus--ground-truth)).
- `docs/`: Reverse-engineering records — `decomp.c`, `decomp2.c`, `interpreter.md`, `handlers.md`, `opcodes.md`, `STATUS.md` (measured state, source map, open defects, next steps), and `LESSONS.md` (binary facts and dead ends).
- `tools/`: Code generators, Ghidra/disassembly helpers, DOSBox capture drivers, and pixel-diff verifier.

### Sample Corpus & Ground Truth

`refs/` file naming:

```
refs/<NAME>.png            final frame of the file (what tools/verify.py compares)
refs/<NAME>_<md5:8>.png    every distinct frame seen during capture, in order
```

Many samples are animations rather than single images (distinct captured frames: STAR 14, ELEPHNTS 13, ART / FLIP3 / MEMRA2 11, EDUC 10), so the reimplementation has to handle frame sequencing, not just one page.

Corpus notes:
- `old_nap/COMSANTA.NAP` is not NAPLPS — it is a 28-byte ASCII file. TurShow exits immediately on it, and it is excluded from `refs/`.
- Two encodings occur: 7-bit padded (`18 1b 22 46 1b 45 1f 40 40 0e 20 7f …`) and 8-bit Telidon (`18 1b 22 46 85 1f 40 40 a0 ff cf a1 …`, ~94–99 % high-bit bytes). A few files (`COKE1`, `FLIP3`, `PAUSE`, `SONG`) start without the common header.
- `test.nap` is 7-bit (`1b 25 41` = `ESC % A`), 35,835 bytes, and animated.

---

## 4. Core Subsystems

### 4.1 CLI Driver & PNG Output (`src/main.c`, `src/png.c`)

`main()` accepts:
```
turshow <file.nap> <out.png> [--frame N] [--all-frames DIR] [--stop-after N] [--trace FILE] [--trace-draw]
```
Key behaviors:
- Skips `COMSANTA` (28 bytes) cleanly with exit code 0, matching TurShow.
- Allocates `framebuf_t`, `frames[MAX_FRAMES]` (`MAX_FRAMES = 200`), `render_state_t`, and `naplps_ctx_t`.
- `naplps_process()` copies `ctx->fb` into `ctx->frames[frame_count++]` after each input byte until `MAX_FRAMES` (when `stop_after == 0`), so `frames[]` only holds snapshots for the first 200 bytes. Consequently, without `--frame`, `main.c` writes `fb` (the final framebuffer) rather than `frames[nframes - 1]`.
- When writing the final framebuffer with `stop_after == 0`, `main.c` calls `naplps_finish(ctx)` to render any steady text cursor before encoding.
- [`src/png.c`](src/png.c) writes valid PNG streams using uncompressed zlib stored DEFLATE blocks (`0x78 0x01`, up to 65,535 bytes per block) with CRC-32 and Adler-32. `main.c` calls `png_write_rgb()` (color type 2, 24-bit RGB) so outputs match DOSBox RGB captures directly.

### 4.2 NAPLPS Interpreter & Macro System (`src/naplps.c`)

#### Definition & Macro Layer
C1 opcodes 32–36 (`fun_10fd_2873` DEFP, `fun_10fd_2929` DEFM, `fun_10fd_29da` DEFRM, `fun_10fd_2a18` DEFT, `fun_10fd_2a56` DEFDRCS) enter definition mode (`ctx->def_mode = 1..5`) after receiving an ID byte (`def_id = byte & 0x3f` for DEFP/DEFM). While `def_mode >= 1`:
- At the top of `naplps_process()`, any C1 code `0x80–0x85` or `ESC 0x40–0x45` closes the open definition (`def_close()`) and is consumed.
- `def_mode == 1` (DEFP) appends bytes into `ctx->macro[def_id]` (in memory; TurShow writes `<id>.MAC` files) and skips execution.
- `def_mode == 2` (DEFM) records bytes into `macro[def_id]` **and** falls through to execute them immediately.
- `def_mode` 3–5 (DEFRM/DEFT/DEFDRCS) skip body bytes.
- Macro invocation (`fun_10fd_9cb1`, G-set 6, opcodes 192–223) guards against direct self-recursion via `ctx->cur_macro`, copies `macro[id]` into a temporary heap buffer (protecting against self-redefinition during execution), and recursively calls `naplps_process()`.

#### 4-State Byte Machine (`ctx->state`, `DS:2278`)
`naplps_process()` runs one byte at a time through four states:

| State | Value | Entry | Behavior |
|---|---:|---|---|
| `ST_NORMAL` | 1 | Initial; from `ST_ESC`/`ST_TRANS`/`ST_PARAM` | `0x1b` → `ST_ESC`. Otherwise computes `attr`, handles pending-opcode termination via `TBL_T1`, and dispatches `TBL_T2`, `TBL_T3`, or `TBL_T4`. |
| `ST_ESC` | 2 | `ST_NORMAL` sees `0x1b` | Defaults back to `ST_NORMAL`. `0x5b` (`[`) → `ST_TRANS`; `0x40–0x5f` → 7-bit C1 via `TBL_E1`/`TBL_E2`; `0x20–0x2f` → `ST_PARAM`; `0x7e/0x7d/0x7c` set `attr_sel_1` (GR: LS1R/LS2R/LS3R); `0x6e/0x6f` set `attr_sel_2` (GL: LS2/LS3). |
| `ST_TRANS` | 3 | `ST_ESC` sees `0x5b` (`ESC [`) | Accumulates digits/`;` in `esc_param_buf`; non-parameter byte transitions to `ST_NORMAL` and executes ANSI CSI cursor/SGR commands (currently targeting legacy `ctx->rst`; unused by corpus). |
| `ST_PARAM` | 4 | `ST_ESC` sees `0x20–0x2f` | Stays in `ST_PARAM` for additional `0x20–0x2f` bytes; final byte returns to `ST_NORMAL` and handles `ESC % A`, `ESC % @`, `ESC F`, and G0–G3 designations (`( ) * + - . /` followed by `B \| W } z {` storing `2..7` in `attr_table[0..3]`). |

In `ST_NORMAL`, byte classification mirrors `FUN_10fd_9d9f`:
- `(raw_byte & 0x60) == 0` → `attr = (raw_byte & 0x80) ? 1 : 0` (C0 = 0, C1 = 1).
- Bit 7 clear (GL) → `attr = attr_table[temp_attr_sel ? temp_attr_sel : attr_sel_2]`, clearing `temp_attr_sel` (single-shift SS2/SS3).
- Bit 7 set (GR) → `attr = attr_table[attr_sel_1]`.
- `byte = raw_byte & 0x7f`.

If `current_opcode != 0` and either `(current_opcode >> 5) != attr` or `(byte & 0x40) == 0` (except `current_opcode == 0x1c` or `0x1f..0x26` with `byte` in `0x1f..0x80`, which force `attr = 0` so APS/NSR/DEFP..REPEAT accept printable/control operands), the interpreter saves `byte` in `saved_byte`, calls `table_t1[old_opcode]` with `byte = 0` to finish the pending command, and then dispatches `saved_byte` **with the unchanged `attr`** so a consumed `temp_attr_sel` is not evaluated twice:
1. `attr & 2` (ASCII 2, Supplementary 3, Macro 6, DRCS 7) → `TBL_T2` at `opcode = attr << 5`.
2. `current_opcode == 0` → `TBL_T3` at `opcode = attr * 32 + (byte & 0x1f)`, **called with `byte = 1`** (start handlers rely on seeing `1` rather than the command byte).
3. Otherwise → `TBL_T4` at `current_opcode` (operand byte).

On the `ST_ESC` `0x40–0x5f` path, `byte = raw_byte - 0x40` either starts `opcode = byte + 32` via `TBL_E1` (with `byte = 1`), or finishes `current_opcode` via `TBL_E2` (with `byte = 0`) and immediately starts `saved_byte + 0x20` via `TBL_E1`.

**Ownership invariant**: `dispatch_handler()` never resets `ctx->current_opcode`; handlers (or their T1/E2 finishers) clear `current_opcode = 0` only when the command finishes.

### 4.3 Dispatch Table Extraction (`src/dispatch_tables.c/.h`, `tools/gen_tables.py`)

In `TURSHOW.EXE` segment `10fd` (file offset `0x1790 + (0x10fd - 0x1000) * 16 = 0x2760`), `FUN_10fd_9d9f` computes `base + opcode * 7` and jumps into six tables of 7-byte stubs:

| Table | Segment:Offset | Continuation | Valid Stubs | Role |
|---|---|---|---:|---|
| `table_t1` | `10fd:a000` | `10fd:a730` | 226 | Finish pending opcode (state 1, `byte = 0`) |
| `table_t2` | `10fd:a767` | `10fd:ad7f` | 205 | Character sets (`attr & 2`: ASCII, Suppl, Macro, DRCS) |
| `table_t3` | `10fd:adc0` | `10fd:b3d8` | 205 | Start new opcode (state 1, `byte = 1`) |
| `table_t4` | `10fd:b3f2` | `10fd:ba0a` | 205 | Operand byte for pending opcode |
| `table_e1` | `10fd:c233` | `10fd:c84b` | 205 | Start C1 opcode from `ESC 0x40–0x5f` (twin of T3) |
| `table_e2` | `10fd:baec` | `10fd:c206` | 226 | Finish pending opcode on ESC path (twin of T1) |

`tools/gen_tables.py` decodes every stub into one of four C bindings across 256-entry arrays:
1. `55 e8 <rel16> e9/eb <rel>` → direct call to one of the 77 `fun_10fd_XXXX` functions.
2. `e9 <rel16>` to an inline block inside `FUN_10fd_9d9f` → `inline_a62e` (`a62e` / `c11a`, end of ASCII run) or `inline_a6b6` (`a6b6` / `c18c`, end of PDI command).
3. `55 e8 <rel16> e9 <inline>` (T1/E2 slots 148–151, POLY finish) → generated 2-step wrappers (`t1_148_7483_then_inline_a6b6`, etc.) that run the POLY finish handler followed by `inline_a6b6`.
4. `e9` directly to the table's continuation → `dispatch_noop` (e.g., T3/E1 slots for PDI commands that stay pending until operands arrive); slots past the valid stub run map to `dispatch_out_of_table`.

> **Maintenance rule**: Never hand-edit `src/dispatch_tables.{h,c}`, `tools/opcodes.json`, or `tools/handlers.txt`. Regenerate them from `ref/turshow6/TURSHOW.EXE` with `python3 tools/gen_tables.py`.

### 4.4 PDI Graphics Engine (`src/pdi.c`, `src/pdi_internal.h`)

[`src/pdi.c`](src/pdi.c) implements all 32 PDI opcodes (128–159), C0 `CS` (`fun_10fd_2379`) and `APR` (`fun_10fd_23e0`), and the two inline epilogues (`inline_a62e`, `inline_a6b6`).

#### Numeric, Coordinate & Palette Model
- **Real48 & FISTP**: `pdi_r48()` rounds IEEE-754 `double` values to a 40-bit significand (`frexp`/`rint`/`ldexp`), and `pdi_fround()` rounds half-to-even (`lrint`) cast to signed 16-bit `short`.
- **Unit Screen**: Width `1.0`, height `R0082 = 0.7799999999997453` (`DS:0082`). `yscale = pdi_r48(1.0 / R0082 * 479)`. Pixel mapping is `px_x = round(x * 639)` and `sy = 479 - round(y * yscale)`.
- **Coordinate Decoding**: `decode()` (`FUN_10fd_0630`) extracts 3-bit X nibbles (bits 5–3) and 3-bit Y nibbles (bits 2–0) per byte MSB-first with scale `2.0`. `wrap(v)` folds `v > 1.5 ? v - 2.0 : v` (DOMAIN wraps at `> 1.0`; `LINE ABS`, `SET & LINE ABS` endpoint, and `SET & LINE REL` start point remain unwrapped, matching `TURSHOW.EXE`).
- **Colour & DAC**: `default_colour_map_0920()` initializes colours 0–7 as a grey ramp and 8–15 as a hue wheel. `SET COLOR` (`9674`) decodes GRB-interleaved operand bits into 6-bit DAC values and expands to 8-bit RGB via `(v << 2) | (v >> 4)` to match DOSBox VGA output. `SELECT COLOR` (`98f1`) selects colour modes 0 (default), 1 (`color`), or 2 (`color` + background `color2`).

#### PDI Command Execution Patterns
- **State/Control**: `RESET` (`341c`), `DOMAIN` (`3557` — sets `mvl`/`svl` and logical pel `pen_w`/`pen_h`), `TEXT` (`37bb` — sets `text_attr[0..4]` and `cell_w`/`cell_h`), `TEXTURE` (`3942` — sets `highlight`), `FIELD` (`84aa` — sets `field_x0..y1` and moves drawing point/cursor to top-left), `WAIT` (`9854` — consumes 2 operand bytes, no delay), `BLINK` (`9aa1` — counts entries up to 15, no timer playback).
- **Immediate T4 Drawers** (finish via `inline_a6b6`): `POINT` (`39d6`, `3bce`, `3e00`, `402f`), `LINE` (`4290`, `442f`, `4698`, `494c`), `RECT` (`6229`, `656a`, `68d1`, `6d27`).
- **Deferred T1 Drawers**:
  - `ARC` (`4ca7`, `5140`, `5643`, `5c01`): accumulates operands in T4; at T1, `arc_vertices_1656()` generates 50 vertices (20 when radius `< 0.05`) into 1-based `vx/vy[1..PDI_MAX_VERTS]` (`PDI_MAX_VERTS = 10000`) and adds `+8` to `current_opcode` so `is_filled_opcode()` treats filled arcs as filled polygons. `SET & ARC` reads `2 * mvl` bytes for the midpoint (`coord_x/y(ctx, mvl + 1, 2 * mvl)`), reproducing TurShow's end-point bit leakage.
  - `POLY` (`71a3`/`7483`, `75b4`/`7894`, `79eb`/`7dd0`, `7f01`/`82e6`): builds the 1-based vertex list in T4 and fills/outlines in T1 before running `inline_a6b6`.
- **Incremental Commands**: `INCR POINT` (`8adb` arms `incr_point_started` in T3, `8aeb` reads `bpp` then unpacks 6-bit operand chunks row-by-row across `FIELD` in `pen_w × pen_h` pels), `INCR LINE` (`8da0`), and `INCR POLY` (`918b` / T1 `9572`) using 2-bit step codes with `00` escape toggling/negation.

#### Logical Pel & BGI-Fitted `pdi_fillpoly()`
- **Logical Pel (`draw_line_1289`)**: When `pen_w < 2 && pen_h < 2`, draws a 1-pixel `render_line()`. For larger pels, sweeps the `pen_w × pen_h` rectangle into a 6-vertex polygon using four exact vertex-ordering branches based on unsigned `(x1 <= x2)` and `(ly1 > ly2)` comparisons, then fills it with `pdi_fillpoly()`. When `highlight` (`DS:125d`) is active on filled opcodes (`141, 143, 145, 147, 149, 151, 155`), lines use `color2`.
- **BGI `pdi_fillpoly()`**: Fitted to zero differing pixels on DOSBox oracle tests T4–T13:
  - Processes scanlines `min_y..max_y` over edges with `min(y0,y1) <= y < max(y0,y1)`, skipping horizontal edges.
  - Computes crossings as `xt + (y - yt) * (xb - xt) / (yb - yt)` in integer arithmetic truncated toward zero from the upper endpoint, sorts crossings, and fills inclusive pairs.
  - Omits the closing edge (`last -> first`) when `n >= 3`, `xs[n-2] == xs[0] && ys[n-2] == ys[0]`, and no consecutive repeated vertices exist.
  - Draws the closed border in `line_color`, **except in colour 0**, where BGI omits the border.
- **Cursor/Point Coupling**: `inline_a62e` syncs `cur_y`/`pt_y` from `text_y` when `text_attr[4] <= 1`; `inline_a6b6` (`text_from_point`) syncs `text_x`/`text_y` from `cur_x`/`cur_y` when `text_attr[4]` is `0` or `2`.
- **Tracing**: Setting `PDI_TRACE=1` logs `LINE`, `FILL`, `rect`, `poly`, `arc`, `set color`, `select color`, `clear`, and `incr point` events to `stderr`.

### 4.5 Text & BGI Stroked Fonts (`src/text.c`, `src/bgi_text.c/.h`, `src/bgi_fonts.c`)

[`src/text.c`](src/text.c) implements G0 (`2ed5`), G2 (`316a`, adding `+0x80`), C0 (`215a` BEL, `217f` APB, `21ee` APD, `22f9` APU, `256e` APS, `26c8` APH, `27e1` NSR → `reset_0893`), and C1 (`2ab2` REPEAT, `2cff` REPEAT TO EOL, `2e19` MEDIUM TEXT 20×30, `2dac` DOUBLE SIZE 16×48, `2d8a/2d9b` REVERSE/NORMAL VIDEO, `2e4d/2e5e` WORD WRAP, `2e6f/2e80` SCROLL, `2e91/2ea2/2eb3` CURSOR styles, `2ec4` clear BLINK table).

- **Cursor & Scrolling**: `text_x` (cell left) and `text_y` (cell bottom) are unsigned 16-bit pixel coordinates (`uint16_t`) for unsigned extent checks. Wrapping past `maxx` resets `text_x` to `field_x0 * maxx` and advances `text_y += cell_h`. When `scroll` (`DS:1263`) is enabled and `text_y > maxy`, `bios_scroll_up()` scrolls the 640×480 buffer up 16 pixels (filling the bottom 16 rows with colour 0), or clears the screen with `color2` if `text_y > 2 * maxy`.
- **Colour Mode 2 Background**: `cell_box()` fills a 4-vertex polygon via `pdi_fillpoly()` in `color2`, expanding `y0`/`y1` by 1 pixel each way when `color2 == 0` to compensate for `pdi_fillpoly()` omitting borders in colour 0.
- **Font Selection & Rendering**:
  - `text_select_font_077f()` selects `bgi_small_font` (`LITT`: `dx = 6` or `9` if `maxx < 400 && w > 5`, `dy = 10`) when `cell_w < 11 && cell_h < 23`, and `bgi_triplex_font` (`TRIP`: `dx = 28`, `dy = 35`) otherwise, ignoring scales exceeding `maxx`/`maxy` just as Borland Graph's `SetUserCharSize` does.
  - [`src/bgi_text.c`](src/bgi_text.c) interprets `.CHR` stroke opcodes with TopText baseline `y + (top - desc) * my / dy`, integer-truncated coordinate scaling `(x + a*mx/dx, base - b*my/dy)`, and `op == 3` stroke calls to `render_line()`.
- **EOF Steady Cursor**: `naplps_finish()` calls `text_draw_cursor()`, drawing a 4-pixel-tall outline box `(text_x, text_y - 3)..(text_x + cell_w - 1, text_y)` via `render_line()` when `cursor_style == 1`.

### 4.6 Framebuffer, BGI Line Rasterizer & Legacy Layer (`src/render.c/.h`, `src/font_8x16.c/.h`)

- **`framebuf_t`**: `uint8_t data[480][640]` (4-bit colour indices `0..15`) and `uint8_t palette[16][3]` (8-bit RGB).
- **BGI `render_line()`**: Clips endpoints to `0..639 × 0..479` using Cohen-Sutherland outcodes and `clip_point()` (truncating offsets toward zero from the out-of-bounds endpoint), sorts endpoints top-to-bottom (left-to-right when horizontal), and steps with non-strict Bresenham comparisons (`e2 >= -dy`, `e2 <= dx`).
- **Legacy / Superseded Code**: `render_state_t` (`ctx->rst`), `render_polygon_*()`, `render_char_cell()`, `render_bitmap()`, [`src/font_8x16.c`](src/font_8x16.c), and `naplps_ctx_t::bitmap_*` are remnants of the early pre-PDI/pre-BGI-text scaffold. On the active path today, only `ST_TRANS` (`ESC [` ANSI CSI, unused by the corpus), `pdi_clear_screen()` (zeroing `rst->cursor_x/y`), `--trace-draw`, and `tools/test_primitives.c` (`make primitives`) reference `render_state_t` or those legacy helpers; NAPLPS text and polygons go exclusively through `bgi_out_char()` and `pdi_fillpoly()`.

---

## 5. State Ownership & `TURSHOW.EXE` Global Map

| C Field (`naplps_ctx_t` / `pdi_state_t`) | `TURSHOW.EXE` (`DS:`) | Role |
|---|---|---|
| `ctx->attr_table[0..3]` | `DS:2222–2225` | Designated G0–G3 set IDs (2 ASCII, 3 Suppl, 4 PDI, 5 Mosaic, 6 Macro, 7 DRCS) |
| `ctx->attr_sel_1` / `ctx->attr_sel_2` | `DS:2264` / `DS:2265` | Active GR / GL selector indices into `attr_table` |
| `ctx->temp_attr_sel` | `DS:2280` | One-shot single-shift selector (SS2 = 2, SS3 = 3) |
| `ctx->current_opcode` | `DS:2266` | Pending opcode (`0` = none); owned by handlers |
| `ctx->saved_byte` / `ctx->current_byte` | `DS:2269` / `DS:226a` | Saved byte across T1/E2 re-dispatch / active 7-bit byte |
| `ctx->state` | `DS:2278` | FSM state (`1` Normal, `2` ESC, `3` CSI, `4` Param ESC) |
| `ctx->operand_buf` / `operand_buf_len` | `DS:0ad2` | Pascal-style operand accumulation string (max 255 bytes) |
| `ctx->def_mode` / `ctx->def_esc` | `DS:125a` / `DS:126c` | Macro/DRCS definition mode (1–5) and trailing-ESC tracker |
| `ctx->cur_macro` / `ctx->incr_point_started` | `DS:2262` / `DS:126b` | Active macro byte (`0` = none) / T3 `8adb` INCR POINT flag |
| `pdi.maxx`, `pdi.maxy`, `pdi.yscale` | `DS:225c`, `225e`, `22ca` | Screen extents (639, 479) and `479 / 0.78` Real48 Y scale |
| `pdi.svl`, `pdi.mvl` | `DS:226f`, `DS:2270` | DOMAIN single-value (1) and multi-value (3) byte lengths |
| `pdi.cur_x/y`, `pdi.pt_x/y`, `pdi.start_x/y` | `DS:228e/94`, `22be/c4`, `22d0/d6` | Last decoded point, drawing point, and polygon start |
| `pdi.field_x0..y1`, `pdi.mid_x/y` | `DS:22a6–22bc`, `229a/a0` | Active FIELD bounds and ARC midpoint |
| `pdi.pel_x/y`, `pdi.pen_w/h` | `DS:2282/88`, `2248/4a` | Logical pel / INCR step and pixel pen dimensions |
| `pdi.color`, `color2`, `color_saved`, `color_mode` | `DS:2240`, `2242`, `2244`, `226b` | Drawing/background/saved colour indices and colour mode |
| `pdi.fill_pattern`, `pdi.highlight`, `pdi.dac[16][3]` | `DS:226d`, `125d`, `0e7c` | BGI fill pattern, TEXTURE highlight bit, 6-bit VGA DAC table |
| `pdi.nverts`, `pdi.vx[]`, `pdi.vy[]` | `DS:225a`, `DS:1282` | 1-based polygon/arc vertex buffer (`PDI_MAX_VERTS = 10000`) |
| `pdi.text_x/y`, `pdi.cell_w/h`, `pdi.text_attr[5]` | `DS:223e/46`, `223a/3c`, `2271–2275` | Pixel text cursor, cell dimensions, and TEXT attributes |
| `pdi.scroll`, `reverse`, `word_wrap`, `cursor_style`, `blink_count` | `DS:1263`, `1264`, `1266`, `2277`, `2267` | C1 display/cursor state and BLINK entry count |

---

## 6. Reverse-Engineering, Oracle & Verification Toolchain (`tools/`)

### Original Binary Layout
`ref/turshow6/TURSHOW.EXE` (139,056 bytes) has a 377-paragraph MZ header (load image at file offset `0x1790`) split across Turbo Pascal segments: `1000` (entry/unit init), `10fd` (application interpreter & handlers), `1de6` & `2b47` (BGI graphics), `27ad` & `27bb` (Crt/string runtime), and `2ba9` (System runtime), with the `EGAVGA 3.00` driver embedded at file offset `0x10e5a` (code at `0x10efa`).

`docs/decomp.c` is the Ghidra 12.2 headless decompilation (`x86:LE:16:Real Mode`, MZ loader, 332 functions, 331 decompiled). Function counts per Turbo Pascal code segment in that pass:

| Segment | Functions | Contents |
|---|---:|---|
| `1000` | 3 | Program entry / unit init chain |
| `10fd` | 58 | **The application**: NAPLPS interpreter and drawing |
| `27bb` | 101 | Crt / string runtime |
| `2ba9` | 117 | System runtime |
| `1de6` | 25 | BGI graphics |
| `2b47` | 24 | BGI graphics |
| `27ad` | 4 | Misc |

The interpreter `FUN_10fd_9d9f` is 2,395 bytes. Ghidra cannot recover its `opcode * 7` jump tables, which is why `tools/gen_tables.py` reads them straight out of the image (§4.3), and why `docs/decomp2.c` was produced with every handler start forced (`ForceFuncs.java`).

### Tools Inventory
- **Code & asset generators**:
  - [`tools/gen_tables.py`](tools/gen_tables.py): Reads the 6 stub tables from `TURSHOW.EXE`, emits [`tools/opcodes.json`](tools/opcodes.json), [`tools/handlers.txt`](tools/handlers.txt) (77 handler addresses), [`src/dispatch_tables.h`](src/dispatch_tables.h), and [`src/dispatch_tables.c`](src/dispatch_tables.c).
  - [`tools/gen_fonts.py`](tools/gen_fonts.py): Extracts `LITT` and `TRIP` BGI font resources (marked by `PK\x08\x08` headers) into [`src/bgi_fonts.c`](src/bgi_fonts.c).
- **Disassembly & decompilation**:
  - [`tools/ForceFuncs.java`](tools/ForceFuncs.java), [`tools/DumpDecomp.java`](tools/DumpDecomp.java), [`tools/DisasmRange.java`](tools/DisasmRange.java): Ghidra 12.2 headless scripts used to produce `docs/decomp.c` (331/332 functions), `docs/decomp2.c` (366 functions with all handler starts forced), and raw range listings.
  - [`tools/patch_fpu.py`](tools/patch_fpu.py): Rewrites Turbo Pascal `INT 34h–3Dh` 8087-emulator traps in segment `10fd` back to native x87 opcodes in place at identical byte offsets.
  - [`tools/fpu_listing.py`](tools/fpu_listing.py): Condenses disassembled FPU-patched listings by naming Real48 loads/stores (`fld48`/`fstp48`/`ROUND`), string runtime calls, and BGI calls.
- **DOSBox ground-truth & synthetic oracle**:
  - [`tools/grab_all.py`](tools/grab_all.py) (whole corpus) and [`tools/oneshot.py`](tools/oneshot.py) (one file, optional baud): Launch DOSBox 0.74-3 (machine `svga_s3`, `-noconfig`, explicit `mount c`, headless Xvfb display `:102`) running `TURSHOW <FILE> -VGA -NOSTAT -B115200`, and capture frames via `xwininfo`/`import`. Both take a work directory argument holding `dos/` (`TURSHOW.EXE`, `TEST.NAP`, `old_nap/`); captures go to `<work>/refs/`. (Note: `cycles=max` triggers Turbo Pascal CRT `Runtime error 200`.)
  - TurShow flags: `-VGA` forces 640×480×16; `-NOSTAT` suppresses the statistics screen; `-B115200` raises the simulated playback baud rate so a file renders in ~1 s instead of ~140 s. The throughput limit is a real part of TurShow's behaviour, not a capture artifact.
  - [`tools/grab_partial.py`](tools/grab_partial.py): Mid-stream oracle. Runs TurShow at a low baud (default 2400), screenshots every 0.5 s, and logs `seconds,est_bytes,png` (`est_bytes = seconds × baud / 10`) so a frame can be diffed against `./turshow --stop-after N` to localise the first wrong byte. Output goes to `<work>/refs_partial/` and is not checked in.
  - [`tools/napenc.py`](tools/napenc.py) & [`tools/capture.py`](tools/capture.py): Programmatic 7-bit NAPLPS test builder (`Nap`) and DOSBox single-test runner used to fit exact BGI line, fill, and stroked-font rules (tests T1–T13).
- **Verification**:
  - [`tools/verify.py`](tools/verify.py): Compares rendered PNGs against `refs/` per pixel (supporting `--all <dir>` JSON summary + distinct colour counts, and `--sheet` visual diff sheets; uses Pillow if installed or pure-Python `zlib` fallback).
  - [`tools/test_primitives.c`](tools/test_primitives.c): Standalone C test for `render.c` primitives (`make primitives`).

---

## 7. Known Gaps & Future Directions

As documented in [`docs/STATUS.md`](docs/STATUS.md), 22 of 30 corpus files are byte-identical (mean pixel difference 3.84 % across the 30 files):

1. **Residual static rendering differences**:
   - `TGC` (39 px): A keyhole letter where the first vertex recurs mid-list as a contour bridge has one fewer crossing in TurShow's BGI `FillPoly` (requires disassembling the embedded EGAVGA v3.00 driver at `0x10e5a`/`0x10efa`).
   - `ZEBRAS`: 2 differing pixels.
   - `HALLEYS`: `INCR POINT` comet pels differ from TurShow.
2. **Animations & truncated reference captures**:
   - `TEST` (palette animation), `STAR`, `SONG`, `FLIP3`, and `ELEPHNTS` differ largely because `refs/` was sampled over 14 s (before completion or at a single frame of a palette cycle). `tools/verify.py` currently compares only the final frame rather than validating the per-frame sequence in `refs/<NAME>_<md5:8>.png`.
3. **Unimplemented TurShow features**:
   - `BLINK` timer playback (`10fd:03ee`, currently only counted).
   - Flashing cursor (`cursor_style == 2`, currently omitted like the steady-cursor idle state).
   - `ST_TRANS` (`ESC [` ANSI CSI) still updates legacy `ctx->rst` rather than `pdi_state_t` (no corpus file exercises this path).
4. **Structural cleanup**:
   - Retiring `render_state_t`, `font_8x16`, and unused `naplps_ctx_t::bitmap_*` fields once `ST_TRANS` and `test_primitives.c` are migrated, and replacing the per-byte `frames[MAX_FRAMES]` (first 200 bytes) snapshot buffer with event-driven animation frame capture.
