# Project status — handoff

## Fill, line and arc rules, 2026-12-14 (read this first)

**22 of the 30 files are byte-identical** to TurShow's output (1 after the text port). Mean
pixel difference is 3.84 %; nearly all of it is TEST (a palette animation) and the references
captured before their file finished (STAR, SONG, FLIP3, ELEPHNTS).

Fitted against new DOSBox oracle tests T4–T13; all thirteen tests (T1–T13) match pixel for pixel:
- **FillPoly** edge crossings use integer truncation from each edge's upper end, not rounding.
- **No border in colour 0.** In colour 0, FillPoly draws no border.
- **The closing edge is left out** in one degenerate case: vertex n−2 equals vertex 0 and the
  list has no consecutive repeated points.
- **Lines** are clipped to the screen before stepping. Each clipped point is computed from the
  off-screen end and truncated.
- **The pen hexagon** (`1289`) is now ported vertex for vertex instead of as a convex hull.
- **SET & ARC** decodes its mid point from `2·mvl` bytes, so the end point's bytes leak into it.

Details are in `handlers.md`, under "BGI driver rules".

Still different:
- **TGC (39 px):** the bridge vertex of a keyhole letter has one crossing fewer in TurShow; not
  explained.
- **ZEBRAS:** 2 px.
- **HALLEYS:** the INCR POINT comet.
- **Animations and incomplete captures:** TEST, STAR, SONG, FLIP3 and ELEPHNTS (see below).
- **Not done:** BLINK playback, the flashing cursor, and the ANSI `ESC [` path.

The EGA/VGA driver (BGI v3.00) is linked into the EXE at file offset `0x10e5a` (code from
`0x10efa`). Its function table wasn't found where the entry stub implies, so the rules above
were fitted rather than read. Reading its FillPoly would settle the TGC case.

---

## Text port, 2026-12-14

Mean pixel difference over the 30 files is **4.06 %** (8.23 % after the PDI port). Excluding
TEST, a palette animation whose reference is one random moment, the mean is under 1 %.
**PAUSE is byte-identical** to TurShow's output, and every file's colour count matches its
reference except FLIP3, STAR and HALLEYS (±1).

What changed:

- **`src/text.c`** has the character handlers (G0 `2ed5`, G2 `316a`) and the cursor commands
  APB, APD, APU, APS, APH and NSR. It also has BEL, REPEAT, REPEAT TO EOL, the text-size
  commands and the cursor and scroll flags, plus TurShow's font choice (`077f`) and text
  defaults (`083f`, `0893`). The old renderer's text path is gone.
- **`src/bgi_text.c`** draws text with the Borland stroked fonts linked into the EXE. Small and
  Triplex are extracted by `tools/gen_fonts.py` into `src/bgi_fonts.c`.
- **`render_line`** now uses the BGI driver's rule: draw from the upper end point, with
  non-strict Bresenham steps.
- **Start handlers see `226a = 1`.** The interpreter passed them the command byte, so BRE's
  REPEAT took its count from the wrong byte and pushed the score column to the next line.
- **A DOSBox oracle.** `tools/napenc.py` builds NAPLPS test files, and `tools/capture.py`
  renders them with the real TurShow in DOSBox on an X display (Xvfb `:102` here).
  - The fonts, line rule, proportional spacing, wrap, scroll, REPEAT, background boxes, APS
    and the steady cursor were fitted against three such captures. All three now match pixel
    for pixel. The test files are in `~/.cache/deturshow-runs/dos/T1–T3.NAP`; rebuild them
    with the snippets in `LESSONS.md`.
  - Do not give DOSBox `cycles=max`: TurShow then stops with Turbo Pascal's CRT "Runtime
    error 200" (division by zero).

Residual differences, by cause:

- **Polygon edges (done, see above).** Nearly all the remaining 0.1–0.4 % per file was
  one-pixel disagreement along `FillPoly` edges.
- **References captured before the file finished:** STAR, SONG, FLIP3, TEST and ELEPHNTS
  (see the PDI section below).
- **HALLEYS:** the comet is INCR POINT pels that differ from TurShow's.
- **Not done:**
  - BLINK playback.
  - The flashing cursor.
  - The ANSI escape path (`ESC [`), which still uses the old renderer's cursor. No corpus file
    uses it.
  - REVERSE VIDEO and WORD WRAP are stored but, as in TurShow, never read.

---

## PDI port, 2026-12-14

Mean pixel difference over the 30 files is now **8.23 %** (it was 72.79 %), and output colour
counts are close to the references'. Reproduce with the corpus loop in *Build and verify* (write the PNGs
somewhere other than `/tmp`, which is a nearly full tmpfs on this Pi).

What changed:

- **`src/pdi.c`** holds every PDI handler (opcodes 128–159), the inline blocks `a62e`/`a6b6`,
  CS (`2379`) and APR (`23e0`). The code follows TurShow's arithmetic: Real48 rounding (`r48`),
  FISTP rounding, the 0.78 Y extent, coordinate wrap, pen hull, and the `arc_1656` vertex
  construction. `handlers.md` lists the rules and per-handler status.
- **Definitions and macros** (DEFP/DEFM/DEFRM/DEFT/DEFDRCS … END, and the macro G-set `9cb1`)
  are ported in `naplps.c`. TurShow writes macros to `<id>.MAC` files; the port keeps them in
  memory. Before this, definition bodies ran as drawing commands: FLY, SHARK, SEAPORT and TGC
  were covered in stray INCR POINT blocks.
- **`src/main.c` wrote the wrong frame.** With no `--frame`, it saved `frames[nframes-1]`. That is
  the snapshot after byte 199, because a frame is copied after every byte until `MAX_FRAMES`.
  It now writes the final framebuffer. With only this fix, the committed code scores 74.42 %, so
  the improvement comes from the PDI port, not from the harness.
- **The Makefile** rebuilds objects when a header changes. A stale `main.o` with an old
  `naplps_ctx_t` size crashed with `malloc(): invalid size`.
- **Disassembly workflow:** Ghidra's decompiler does not run on this ARM Pi.
  - `tools/patch_fpu.py` rewrites the `INT 34h–3Dh` emulator calls in segment `10fd` back to x87
    instructions.
  - `tools/DisasmRange.java` lists the patched EXE.
  - `tools/fpu_listing.py` condenses the listing (Real48 load/store, named runtime and BGI calls).
  - The project is at `/home/pi/deturshow-ghidra/TSF` (it must not be under a dot directory).
    Listings: `dis_fpu.txt` (`10fd:0000–2150`, `3400–9d9f`) and `dis_fpu2.txt` (`2150–3400`).

Residual differences, by cause:

- **Text (done, see above).** The character path (`2ed5`/`316a` and friends) still uses the old renderer and its
  own cursor. Its output is the row of coloured blocks along the top in BEER, BULL, EDUC,
  EMAIL2, HALLEYS, MEMRA2 and SONG. The text in SEAPORT and EMAIL2 is missing entirely. The PDI
  text cursor (`pdi.text_x/text_y`, the TEXT attributes and cell size) is maintained but
  nothing reads it yet. This is the next step.
- **References captured before the file finished.** `refs/` was sampled for 14 s. STAR matches
  our render at byte ~21000 of 21639 (0.15 %), so TurShow had not yet drawn the final disc.
  TEST, FLIP3, SONG, ELEPHNTS and HALLEYS are palette or drawing animations (`LESSONS.md`).
  TEST cycles colour 7 through ~2000 SET COLORs, and the reference is one of those states.
  A prefix scan (score the render stopped every 5 % of the file) separates these from real
  bugs. Most files score best at 90–95 % of their bytes, because the remaining text is drawn
  wrongly.
- **BLINK** entries are counted but not played back. TurShow swaps DAC entries on a timer
  (`10fd:03ee`).

---

## Correction, 2026-12-14 (earlier)

Several conclusions below were wrong, and the rest of this file predates the fix:

- **The "bitmap / pixel-array family" does not exist.** Opcodes 128–159 are the NAPLPS PDI
  commands (RESET, DOMAIN, TEXT, TEXTURE, POINT, LINE, ARC, RECT, POLY, FIELD, INCR, SET COLOR, WAIT,
  SELECT COLOR, BLINK). The "3-bit packed, two pixels per byte" decode (`FUN_10fd_0630` with bit
  ranges 4–6 / 1–3) is the NAPLPS multi-value coordinate format: X bits 5–3, Y bits 2–0 of each
  operand byte. See `handlers.md`, rewritten.
- **LION never drew the picture.** At `8d9fbcc` the LION frame is black apart from a few stray
  pixels, and so is ZEBRAS. The 19 % "diff" is just the area the lion covers in the reference.
  Pixel difference against a mostly-black reference cannot tell blank from wrong, so treat every
  number in the table below as "fraction of the reference we fail to paint".
- **The dispatch tables were truncated.** The binary has six tables (T1–T4 plus the ESC-path E1/E2),
  with 226 entries for T1/E2 and 205 for the rest. The C port had T1 = 64 and T2 = 128, and T3
  128+ was filled from T2's tail. `tools/gen_tables.py` now reads all six from the EXE
  (`interpreter.md` §3).
- **The "T4 continuation" bug** was `dispatch_handler()` forcing `current_opcode = 0` after every
  handler, so no multi-byte command ever reached T4 (operands) or T1 (finish). Removed.
- **SO/SI shifted the wrong selector** (`attr_sel_1` instead of `DS:2265`), so every 7-bit file
  dispatched its PDI bytes as ASCII text. Fixed.
- **"VGA BIOS INT 0x37/0x3A/0x3C/0x3D" calls are Turbo Pascal's 8087 emulator** (Real arithmetic).

After these fixes: mean **72.79 %** over the same 30 files (was 73.80 %). SONG 3.57 %, STAR 14.23 %,
SANTA 28.81 %, BUTERFLY 31.99 % (6 colours, matching the reference), EMAIL2 41.74 %, TGC 97.30 %;
nothing else moved by more than 0.1 point. The picture handlers are still placeholders, so
most frames are still noise or blank.

**Next step (done, see above):** port the PDI handlers (T4 `39d6`–`9aa1`, T1 finishers `4ca7`–`5c01`, `7483`–`82e6`,
`9572`) and DOMAIN/TEXT state from `docs/decomp2.c`. Use `../NAPLPS-Converter/src/lib/naplps-std-decoder.ts`
as the reference for operand decoding, and `tools/DisasmRange.java` for anything Ghidra won't
decompile. Then wire up the drawing point (`DS:228e/2294`) so the inline cursor sync in
`inline_a62e` / `inline_a6b6` can be enabled.

---


State of the reimplementation at commit `8d9fbcc` ("Fix bitmap/pixel-run geometry so LION and STAR
draw the picture"). Everything below is measured on that commit; reproduce with the commands in
*Build and verify*.

## One paragraph

TurShow is a 1993 Turbo Pascal / BGI NAPLPS viewer. The executable is fully decompiled
(`docs/decomp.c`, `docs/decomp2.c`), the four opcode dispatch tables are recovered from the
binary (`docs/opcodes.md`, `tools/opcodes.json`), and `src/` is a C99 reimplementation with all 70
handler entry points present — 38 implemented and 33 rows still stubbed in `docs/handlers.md`.
It renders every
sample file without crashing, draws the real LION picture and gets SONG/PAUSE (text) essentially
right, but the mean pixel difference against TurShow's output is still **73.80 %** over 30 files
and **zero** files are byte-identical. The remaining work is concentrated in two areas: the
bitmap/pixel-array family (most files never leave their first colour field) and the animation
frame sequencing (`MAX_FRAMES` is 200 but only the final frame is compared).

## Build and verify

```bash
cd /home/pi/GitHub/DeTurshow
make                                  # gcc -std=c99 -O0 -g -Wall -Wextra -Isrc  -> ./turshow
./turshow ref/turshow6/old_nap/LION.NAP /tmp/lion.png
python3 tools/verify.py /tmp/lion.png refs/LION.png

# whole corpus, machine-readable summary on the last line
mkdir -p /tmp/out
for f in ref/turshow6/old_nap/*.NAP ref/turshow6/test.nap; do
  n=$(basename "$f"); n=${n%.*}; ./turshow "$f" "/tmp/out/${n^^}.png"; done
python3 tools/verify.py --all /tmp/out        # {"summary": true, "total": 30, "mean_pct_pixels_differ": 73.8}
```

`make primitives` builds `tools/test_primitives.c` and self-tests the raster primitives without
touching the NAPLPS path.

## Measured state (30 files, vs `refs/`)

Mean **73.80 %** pixels differ; 0 identical. "Colours" is distinct RGB triples in our frame vs
TurShow's — a blank frame has 1, and a colour count far above the reference means we are spraying
the palette rather than drawing the picture.

| File | Diff % | Ours / ref colours | Note |
|---|---|---|---|
| PAUSE | 0.83 | 1 / 2 | text only, near-exact |
| SONG | 6.73 | 16 / 2 | regressed from 2.35 % in M6 |
| LION | 19.07 | 7 / 5 | real picture, right colours |
| STAR | 20.69 | 16 / 15 | animation |
| SANTA | 33.55 | 16 / 8 | |
| BUTERFLY | 38.15 | 16 / 6 | |
| GOOSE | 40.72 | 6 / 8 | |
| EMAIL2 | 46.81 | 16 / 15 | |
| HALLEYS | 53.27 | 6 / 9 | animation |
| EAGLE1 | 76.24 | 16 / 10 | animation |
| HAUNT | 77.13 | 16 / 5 | |
| MOVIE | 85.15 | 16 / 16 | |
| BULL | 85.61 | 16 / 8 | |
| BRE | 85.81 | 16 / 10 | |
| FLIP3 | 88.75 | 1 / 13 | blank (animation) |
| WAST | 89.34 | 16 / 8 | |
| ELEPHNTS | 91.90 | 7 / 9 | animation |
| COKE1 | 94.10 | 8 / 3 | |
| TB1 | 94.24 | 16 / 14 | |
| FLY | 95.66 | 8 / 8 | |
| TEST | 96.17 | 1 / 2 | blank (animation) |
| WLIL | 98.47 | 16 / 8 | |
| ZEBRAS | 98.22 | 8 / 7 | bitmap variant; 8 colours but wrong pixels |
| MEMRA2 | 99.16 | 8 / 10 | |
| TGC | 99.32 | 16 / 5 | |
| BEER | 99.40 | 16 / 10 | |
| SEAPORT | 99.57 | 16 / 9 | |
| SHARK | 99.81 | 16 / 13 | |
| ART | 100.00 | 9 / 16 | |
| EDUC | 100.00 | 8 / 16 | |

`old_nap/COMSANTA.NAP` is a 28-byte ASCII file, not NAPLPS; it has no reference frame and is
excluded from the 30. `refs/` also holds `<NAME>_<md5:8>.png` for every distinct animation frame,
which the current verifier ignores.

## Source map

| File | Lines | What |
|---|---|---|
| `src/naplps.c` | 1195 | 4-state interpreter (`state 1/2/3`), Pascal-string operand buffer, attribute table, all 70 `fun_10fd_*` handlers |
| `src/dispatch_tables.c/.h` | 882 / 108 | generated from `tools/opcodes.json` — 588 `(table, index) -> handler` bindings; **do not hand-edit** |
| `src/render.c/.h` | 284 / 70 | framebuffer, plot, Bresenham line, rect fill/outline, scanline polygon fill, cell text, bitmaps |
| `src/font_8x16.c/.h` | 264 / 12 | character generator |
| `src/png.c` | 196 | minimal zlib-free PNG writer |
| `src/main.c` | 139 | CLI: `turshow <file.NAP> <out.png> [--stop-after N] [--trace FILE] [--trace-draw]` |
| `tools/verify.py` | 292 | pixel-diff verifier; `--all <dir>` prints one JSON line per file plus a summary |
| `tools/gen_tables.py` | 200 | regenerates `src/dispatch_tables.*` from `tools/opcodes.json` |
| `tools/opcodes.json` | 3621 | 4 tables x 205 entries, each resolved to a concrete `10fd:XXXX` stub target |
| `tools/handlers.txt` | 70 | distinct handler addresses |
| `tools/grab_all.py`, `grab_partial.py`, `oneshot.py` | | DOSBox capture drivers (full run and baud-limited mid-stream oracle) |
| `tools/DumpDecomp.java`, `ForceFuncs.java` | | Ghidra headless scripts (force functions at handler addresses, dump C) |
| `docs/decomp.c` | 12 564 lines | Ghidra decompile, 331/332 functions |
| `docs/decomp2.c` | 19 909 lines | re-decompile with functions forced at all 70 handler addresses (366 functions) |
| `docs/opcodes.md` | | how the dispatch tables were recovered (7-byte stubs `55 e8 rel16 e9 rel16`) |
| `docs/interpreter.md` | | interpreter state machine, operand accumulation, `DS:2222` attribute table, 7-bit vs 8-bit paths |
| `docs/handlers.md` | 228 | one row per handler: address, table slots, guessed role, confidence, impl status |
| `docs/LESSONS.md` | | findings, dead ends, and how the agent-delegation workflow performed |

## Open defects, in priority order

1. **Bitmap / pixel-array family is not right (ZEBRAS 98.22 %, and most 100 %-diff files).**
   `FUN_10fd_39d6` (T2/T4[132]) and its siblings 133–137 and 3e00 are 3-bit-packed, two pixels
   per byte (bit ranges 4–6 and 1–3 via `FUN_10fd_0630`). The 3-bit decode renders, but the
   **T4 continuation is broken**: after a partially-consumed operand stream the interpreter loses
   sync, so files whose bitmap data is interleaved with other commands (ZEBRAS) come out wrong.
   `docs/handlers.md` has the per-handler notes; `docs/decomp2.c` at `10fd:39d6` is the spec.
2. **SONG regression (2.35 % -> 6.73 %)** introduced by the M6 bitmap work. It is text-only, so
   the cause is in the geometry path or the attribute table writes.
3. **Animation frame comparison is unimplemented in the verifier.** `turshow file.NAP out.png
   --all-frames DIR` (and `--frame N`) can write per-frame PNGs, and `refs/<NAME>_<md5:8>.png`
   holds every distinct TurShow frame — but `tools/verify.py` only compares the final frame, so
   frame order, count and per-frame content are currently unmeasured.
4. **33 stubbed handler rows** (list: `grep stubbed docs/handlers.md`). Most are bitmap variants,
   multi-plane, rotated and font glyph cases; the geometry (line/rect/poly/fill) handlers exist
   and produce the LION picture, so the frontier is bitmaps and text quality.
5. **16-bit operand edge cases**: the operand buffer is a Pascal string; operands > 255 bytes and
   the escape/pad handling paths are untested against the original.

## Next steps that have evidence behind them

- Use the mid-stream oracle, not just the final frame. `tools/grab_partial.py WORKDIR FILE BAUD`
  captures timestamped mid-stream frames (`<NAME>_t<sec>.png`) plus `<NAME>.csv`
  (`seconds,est_bytes,png` — estimated bytes consumed by that time). Diffing against them at
  `--stop-after N` localises the first wrong byte — the only practical way to debug the T4
  continuation. (The LION/ZEBRAS captures used during bring-up are no longer checked in.)
- Treat the colour-count column as a gate, not a nicety: a metric improvement that flattens a
  frame to one colour is a regression, not progress (see `docs/LESSONS.md`).
- Regenerate dispatch tables only from `tools/opcodes.json`; never hand-map opcode semantics —
  the state (not the opcode nibble) selects the table, and the first 7 entries of every table are
  a no-op at `10fd:214e`.
