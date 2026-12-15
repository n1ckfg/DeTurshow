# Handler → NAPLPS command mapping

Rewritten from the regenerated dispatch tables (`tools/gen_tables.py`, `tools/opcodes.json`),
which are now read straight out of `TURSHOW.EXE`. The previous version of this file labelled most
handlers by guesswork ("bitmap 1 plane", "set foreground colour", "VGA BIOS calls"); those labels
were wrong and are listed at the end so old notes and commit messages can be decoded.

## How an opcode is formed

The interpreter (`FUN_10fd_9d9f`, see `interpreter.md`) turns each byte into
`opcode = attr*32 + (byte & 0x1f)`, where `attr` is:

| attr | Source | Opcode range | NAPLPS set |
|---|---|---|---|
| 0 | byte 0x00–0x1f | 0–31 | **C0** control set |
| 1 | byte 0x80–0x9f, or `ESC 0x40–0x5f` | 32–63 | **C1** control set |
| 2 | G-set designated `ESC ( B` (default G0) | 64 (T2) | **ASCII** primary characters |
| 3 | `ESC * \|` (default G2) | 96 (T2) | **Supplementary** characters |
| 4 | `ESC ) W` (default G1) | 128–159 | **PDI** (picture description instructions) |
| 5 | `ESC + }` (default G3) | 160–191 | **Mosaic** set |
| 6 | `ESC … z` | 192 (T2) | **Macro** set |
| 7 | `ESC … {` | 224 (T2, out of table) | **DRCS** |

The attribute values are the designator table at `DS:2222` (initialised to G0=2, G1=4, G2=3,
G3=5); `ESC ( ) * + - . /` followed by `B | W } z {` writes 2/3/4/5/6/7 into it. A 7-bit file
selects the PDI set with SO (shift G1 into GL), so after `0x0e` a byte `0x20+n` is opcode
`128+n`. Attributes with bit 1 set (2, 3, 6, 7) are characters: they go to T2 with
`opcode = attr << 5` and the character in `DS:226a`.

## The six tables

| Table | Base | Role | When the interpreter uses it |
|---|---|---|---|
| T1 | `10fd:a000` | **finish** the pending opcode | a byte arrives that does not continue it (attr changed or bit 6 clear); called with byte 0 |
| T2 | `10fd:a767` | **character** | attr bit 1 set |
| T3 | `10fd:adc0` | **start** a new opcode | no opcode pending |
| T4 | `10fd:b3f2` | **operand** byte | opcode pending and the byte continues it |
| E1 | `10fd:c233` | start a C1 opcode | `ESC 0x40–0x5f` (7-bit C1) |
| E2 | `10fd:baec` | finish, ESC path | `ESC 0x40–0x5f` while an opcode is pending |

E1 is T3's twin and E2 is T1's twin (same handlers, own continuation and own copies of the inline
blocks). Entry counts: 226 for T1/E2, 205 for the rest. Past the run, the original would
execute garbage; the C tables map those slots to a no-op.

How a command executes falls straight out of the tables:

- **Fixed-size PDI operands** (POINT, LINE, RECT, INCR POINT/LINE, SET COLOR, WAIT): T3 start is a
  no-op, the T4 handler draws as each operand set completes, and T1 finish is the inline
  epilogue at `a6b6`.
- **Variable-length operands** (RESET, DOMAIN, TEXT, TEXTURE, ARC, POLY, FIELD, SELECT COLOR,
  BLINK, INCR POLY): T4 accumulates, and a **T1 handler** does the work when the command ends.
  For POLY the T1 handler is a separate function from the T4 one.

## Handler table

`Tables` is generated from `tools/opcodes.json`. **Basis**: *read* = body checked against
`docs/decomp2.c` or the disassembly; *slot* = meaning inferred from the opcode slot (the NAPLPS
command at that code point) and consistent with what is known of the body; *unread* = not yet
examined. **C** = state of `src/naplps.c` (checked for C0/C1, assumed from the old doc for the rest): *port* (believed faithful), *partial*, *placeholder*
(runs but does not implement the command; the 128+ "bitmap" bodies are this), *stub* (does
nothing or only clears the opcode).

### C0 (opcodes 0–31)

| Handler | Tables | Code | Command | Basis | Notes | C |
|---|---|---|---|---|---|---|
| `214e` | most unassigned slots in every table | — | no-op | read | `DS:2266 = 0` | port |
| `215a` | all [7] | 0x07 | BEL | read | `Write(#7)` to the Crt unit (a beep; nothing drawn) | port (`text.c`) |
| `217f` | all [8] | 0x08 | APB, cursor back | read | `223e -= 223a`; drawing point x follows when `2275 ≤ 1` | port (`text.c`) |
| `21ee` | all [10] | 0x0A | APD, cursor down | read | `2246 += 223c`; with SCROLL on, past the bottom: BIOS scroll up 16 px (or clear when past twice the height); drawing point y follows when `2275 ≤ 1` | port (`text.c`) |
| `22f9` | all [11] | 0x0B | APU, cursor up | read | `2246 -= 223c`; drawing point y follows when `2275 ≤ 1` | port (`text.c`) |
| `2379` | all [12] | 0x0C | CS, clear screen | read | clears with `2242`, resets the field `22a6–22bc` to the whole screen (`0x81` = 1.0) | port (`pdi.c`) |
| `23e0` | all [13] | 0x0D | APR, carriage return | read (FPU listing) | drops the field if the drawing point is outside it vertically; text cursor x = field left; drawing point x follows when `2275 ≤ 1` | port (`pdi.c`); the C text path does not read this cursor yet |
| `2537` | all [14] | 0x0E | SO / LS1, G1 into GL | read | `2265 = 1` | port |
| `2548` | all [15] | 0x0F | SI / LS0, G0 into GL | read | `2265 = 0` | port |
| `2559` | T2–T4,E1 [25] | 0x19 | SS2 | read | `2280 = 2` (one-shot); T1/E2[25] are no-ops | port |
| `256e` | all [28] | 0x1C | APS, set active position | read | row, column bytes (− 0x20) in cells: `2246 = 225e − row·223c`, `223e = col·223a` | port (`text.c`) |
| `26b3` | T2–T4,E1 [29] | 0x1D | SS3 | read | `2280 = 3` | port |
| `26c8` | all [30] | 0x1E | APH, cursor home | read | cursor to (0, `223c`), field reset | port (`text.c`) |
| `27e1` | all [31] | 0x1F | NSR, non-selective reset | read | position bytes ignored; runs `0893` (G-sets, DOMAIN lengths, text defaults, pen, highlight, fill), colour mode 0, colour 7 | port (`text.c`) |

Slots 9 (HT/APF), 24 (CAN) and 26 (SDC) are `214e` no-ops in every table.

### C1 (opcodes 32–63, bytes 0x80–0x9F or `ESC 0x40–0x5F`)

| Handler | Tables | Code | Command | Basis | Notes | C |
|---|---|---|---|---|---|---|
| `2873` | all [32] | 0x80 | DEFP, define programmable macro | read | `125a = 1`: bytes go to macro `<id>` (`<id>.MAC` in TurShow) and are not executed | port (in memory) |
| `2929` | all [33] | 0x81 | DEFM, define macro | read | `125a = 2`: bytes are stored and executed | port (in memory) |
| `29da` | all [34] | 0x82 | DEFRM, define repeat macro | read | `125a = 3`: bytes skipped | port |
| `2a18` | all [35] | 0x83 | DEFT, define transmit macro | read | `125a = 4`: bytes skipped | port |
| `2a56` | all [36] | 0x84 | DEFDRCS | read | `125a = 5`: bytes skipped (DRCS not drawn) | port |
| `2a94` | all [37] | 0x85 | END (of definition) | read | closes an open definition (`284d`) | port |
| `2ab2` | all [38] | 0x86 | REPEAT | slot | moves the cursor `count` (byte − 0x40) cells or proportional widths; **draws nothing**; wraps and scrolls | port (`text.c`) |
| `2cff` | all [39] | 0x87 | REPEAT TO EOL | read | fills from the cursor to the right edge, one cell high, in `2242` | port (`text.c`) |
| `2d8a` | all [40] | 0x88 | REVERSE VIDEO | read | `1264 = 1`; nothing reads it | port (`text.c`) |
| `2d9b` | all [41] | 0x89 | NORMAL VIDEO | read | `1264 = 0` | port (`text.c`) |
| `2e19` | all [43] | 0x8B | MEDIUM TEXT | read | cell `(225c+1)>>5` × `(225e+1)·3/48` = 20×30 | port (`text.c`) |
| `2dac` | all [47] | 0x8F | DOUBLE SIZE | read | base cell `(225c+1)/80` × `225e·5/96`, both doubled for opcode 0x2f: 16×48; the 0x2c/0x2d cases are dead (T*[44–46] are `214e`) | port (`text.c`) |
| `2e4d` | all [53] | 0x95 | WORD WRAP ON | read | `1266 = 1`; nothing reads it | port (`text.c`) |
| `2e5e` | all [54] | 0x96 | WORD WRAP OFF | read | `1266 = 0` | port (`text.c`) |
| `2e6f` | all [55] | 0x97 | SCROLL ON | read | `1263 = 1`: APD, REPEAT and characters scroll at the bottom | port (`text.c`) |
| `2e80` | all [56] | 0x98 | SCROLL OFF | read | `1263 = 0` | port (`text.c`) |
| `2e91` | all [59] | 0x9B | FLASH CURSOR | read | `2277 = 2` (flashing cursor) | port (`text.c`); the flashing cursor is not drawn |
| `2ea2` | all [60] | 0x9C | STEADY CURSOR | read | `2277 = 1`: TurShow draws `Rectangle(x, y−3, x+223a−1, y)` while idle | port (`text.c`); drawn on the final frame |
| `2eb3` | all [61] | 0x9D | CURSOR OFF | read | `2277 = 0` | port (`text.c`) |
| `2ec4` | all [62] | 0x9E | (spec: BLINK START) | read | `2267 = 0` (clears the BLINK table) | port (`text.c`) |

Slots 42 (0x8A SMALL TEXT), 44–46 (NORMAL TEXT, DOUBLE HEIGHT, 0x8E), 48–52 (PROTECT, EDC1–4),
57–58 (UNDERLINE START/STOP) and 63 are `214e` no-ops: TurShow ignores those commands.

### Characters (T2, attr bit 1)

**Text rendering.** TurShow links two Borland stroked fonts into the EXE, Small (LITT) and
Triplex (TRIP); `tools/gen_fonts.py` extracts them into `src/bgi_fonts.c`. `FUN_10fd_077f` picks
one for the cell size `223a × 223c`:

- cell narrower than 11 and shorter than 23 px: Small, `SetUserCharSize(w, 6, h, 10)`
  (divisor 9 instead of 6 only when `225c < 400` and `w > 5`);
- otherwise: Triplex, `SetUserCharSize(w, 28, h, 35)`.

`bgi_text.c` draws glyphs as the Graph unit does, fitted against TurShow in DOSBox
(`tools/capture.py`, test files from `tools/napenc.py`) to zero differing pixels:
- glyph point (a, b) goes to `(x + a·mx/dx, base − b·my/dy)` with truncating division;
- the base line is `y + (top − desc)·my/dy` (TopText);
- `TextWidth` is `width·mx/dx`, truncated;
- strokes use the BGI driver's line (`render_line`): drawn from the upper end point, with
  non-strict Bresenham steps. The same rule moved the PDI scores slightly.

The text cursor `223e/2246` is two 16-bit words: x is the left of the next cell, y the bottom of
the current one. Comparisons with the screen extent are unsigned.

| Handler | Tables | Command | Basis | Notes | C |
|---|---|---|---|---|---|
| `2ed5` | T2–T4,E1 [64–95], T1/E2 [65–95] | ASCII (G0) character | read (FPU listing) | `OutTextXY(223e, 2246 − 223c − 223c/5)` in the stroked font chosen by `077f`; background box in `2242` when colour mode `226b = 2`; advance `223a`, or `TextWidth + 1` when `2273 = 3`; past the right edge: field check, next line at the field's left, scroll | port (`text.c`); pixel-exact against DOSBox |
| `316a` | all [96–127] | supplementary (G2) character | read (FPU listing) | `226a += 0x80`, drawn as above (no field check on wrap); the drawing point follows the cursor when `2275 ≤ 1` | port (`text.c`) |
| inline `a62e` / `c11a` | T1[64] / E2[64] | end of an ASCII run | read | moves the drawing point to the text cursor (see `interpreter.md` §3) | partial (opcode clear only) |

### PDI (opcodes 128–159, the NAPLPS picture description instructions)

T3/E1 slots 128–152 and 154–159 jump straight to the continuation (start = no-op).

| T4 handler (operand) | T1 finish | Op | Code | Command | Basis | C |
|---|---|---|---|---|---|---|
| `341c` | `341c` | 128 | 0x20 | RESET | read | port (`pdi.c`): clear-screen and colour-mode bits, text defaults |
| `3557` | `3557` | 129 | 0x21 | DOMAIN (single/multi-value lengths, dimensionality, logical pel) | read | port: mvl/svl, logical pel → pen size `2248/224a` |
| `37bb` | `37bb` | 130 | 0x22 | TEXT (rotation, path, spacing, cell size) | read | port: attributes `2271–2275`, cell size `223a/223c` |
| `3942` | `3942` | 131 | 0x23 | TEXTURE | read | port: highlight flag `125d` only |
| `39d6` | `a6b6` | 132 | 0x24 | POINT SET ABS | read | port |
| `3bce` | `a6b6` | 133 | 0x25 | POINT SET REL | read | port |
| `3e00` | `a6b6` | 134 | 0x26 | POINT ABS (draws) | read | port |
| `402f` | `a6b6` | 135 | 0x27 | POINT REL | read | port |
| `4290` | `a6b6` | 136 | 0x28 | LINE ABS | read | port |
| `442f` | `a6b6` | 137 | 0x29 | LINE REL | read | port |
| `4698` | `a6b6` | 138 | 0x2A | SET & LINE ABS | read | port |
| `494c` | `a6b6` | 139 | 0x2B | SET & LINE REL | read | port |
| `4ca7` | `4ca7` | 140 | 0x2C | ARC OUTLINED | read | port: arc through 3 points, `arc_1656` vertices |
| `5140` | `5140` | 141 | 0x2D | ARC FILLED | read | port |
| `5643` | `5643` | 142 | 0x2E | SET & ARC OUTLINED | read | port: 2 points = full circle |
| `5c01` | `5c01` | 143 | 0x2F | SET & ARC FILLED | read | port |
| `6229` | `a6b6` | 144 | 0x30 | RECT OUTLINED | read | port |
| `656a` | `a6b6` | 145 | 0x31 | RECT FILLED | read | port |
| `68d1` | `a6b6` | 146 | 0x32 | SET & RECT OUTLINED | read | port |
| `6d27` | `a6b6` | 147 | 0x33 | SET & RECT FILLED | read | port |
| `71a3` | `7483` → `a6b6` | 148 | 0x34 | POLY OUTLINED | read | port |
| `75b4` | `7894` → `a6b6` | 149 | 0x35 | POLY FILLED | read | port |
| `79eb` | `7dd0` → `a6b6` | 150 | 0x36 | SET & POLY OUTLINED | read | port |
| `7f01` | `82e6` → `a6b6` | 151 | 0x37 | SET & POLY FILLED | read | port |
| `84aa` | `84aa` | 152 | 0x38 | FIELD | read | port: field `22a6–22bc`, drawing point to its top-left |
| `8aeb` (start: `8adb`) | `a6b6` | 153 | 0x39 | INCREMENTAL POINT | read | port: pels fill the field row by row; each value becomes the colour |
| `8da0` | `a6b6` | 154 | 0x3A | INCREMENTAL LINE | read | port: 2-bit step codes, escape 00 |
| `918b` | `9572` | 155 | 0x3B | INCREMENTAL POLY | read | port |
| `9674` | `a6b6` | 156 | 0x3C | SET COLOR | read | port: DAC = round(fraction × 63); G/R/B bit order |
| `9854` | `a6b6` | 157 | 0x3D | WAIT | read | port: no delay |
| `98f1` | `98f1` | 158 | 0x3E | SELECT COLOR | read | port |
| `9aa1` | `9aa1` | 159 | 0x3F | BLINK | read | partial: blink table count only; blinks are not played back |

Inline `a6b6` (E2 copy `c18c`): when a PDI command ends, move the text cursor to the drawing
point and empty the operand buffer (`interpreter.md` §3). Ported in `src/pdi.c`, with `a62e`.

The PDI handlers were read from the disassembly of an FPU-patched EXE
(`tools/patch_fpu.py`, then `tools/fpu_listing.py`), not from `decomp2.c`, whose 8087
emulator calls hide the arithmetic. Common rules:

- A command's coordinates are decoded with `FUN_10fd_0630` and wrapped `v > 1.5 ? v − 2 : v`
  (DOMAIN wraps at `> 1.0`). LINE ABS, the end point of SET & LINE ABS and the start point of
  SET & LINE REL are not wrapped.
- Screen x = `round(x·639)`; screen y = `479 − round(y·22ca)`, `22ca = r48(479/0.78)`
  (`0.78` is the Real typed constant at `DS:0082`). `round` is FISTP, round half to even.
- A pen bigger than 1 px (DOMAIN logical pel) turns every line into a six-vertex `FillPoly` that
  sweeps the `pen_w × pen_h` rectangle along it (`FUN_10fd_1289`, four vertex orders chosen by
  the unsigned order of the end points; ported as is). With the TEXTURE highlight set, lines of
  filled commands (opcodes 141/143/145/147/149/151/155) are drawn in the second colour `2242`.
- A filled shape is `FillPoly` in `2240` with pattern `226d`, then its outline.
- An ARC becomes the matching POLY (`2266 += 8`) once `arc_1656` has built its vertex list:
  50 vertices, or 20 when the radius is under 0.05.
- **SET & ARC's mid point is decoded from `Copy(ad2, mvl+1, 2·mvl)`**, so the end point's bytes
  add low-order bits to it. A negative end step (mostly 1 bits) moves the mid point, and the end
  point measured from it, up to one coordinate step. Every handler copies `2·mvl` bytes from
  offset `mvl+1`, but only here does anything follow those bytes.

**BGI driver rules, fitted against TurShow in DOSBox** (tests T4–T13, `tools/napenc.py` +
`tools/capture.py`; every rule gives zero differing pixels on its tests):

- **FillPoly** (`pdi_fillpoly`):
  - Scan line y uses the edges with `min(y0,y1) ≤ y < max(y0,y1)`; horizontal edges are skipped.
  - An edge's crossing is `x_top + trunc((y − y_top)·(x_bot − x_top)/(y_bot − y_top))`, in
    integers, measured from its upper end. Rounding to nearest misses span ends.
  - The crossings are fully sorted and filled in pairs, both ends included.
  - The closed border is then drawn in the current colour, **except in colour 0**, where no
    border is drawn. TurShow's own text boxes grow by a pixel each way in colour 0 to make up
    for this.
  - **The closing edge is left out** when vertex n−2 equals vertex 0 and the list has no
    consecutive repeated points (MEMRA2, tests T10–T12). Repeated points cancel the effect,
    as if the driver dropped them in place but still tested slot n−2.
  - Still unexplained: TGC's keyhole letter, where the first vertex recurs mid-list as the
    bridge between the outer and inner contours. TurShow has one crossing fewer at that vertex
    on its row (39 px).
- **Line** (`render_line`):
  - The end points are clipped to the screen first. A point outside moves along the line to
    the edge, with the offset measured from that point itself and truncated toward zero.
  - The line is then stepped from its upper end (non-strict Bresenham).
  - Plotting the unclipped line pixel by pixel takes different steps near the edge.

**Coordinates.** `FUN_10fd_0630(0x82, …, lo, hi, buf)` is the NAPLPS multi-value operand decoder,
not a bitmap reader. Each operand byte carries X bits in bits 5–3 (`lo,hi = 4,6`) and Y bits in
bits 2–0 (`1,3`). They are accumulated as a fraction in Turbo Pascal 6-byte Reals (`0x82` is the
Real exponent byte for 2.0). The NAPLPS-Converter decoder (`naplps-std-decoder.ts`, `getnum()`)
is a working reference for the same format.

### Other sets

| Handler | Tables | Command | Basis | C |
|---|---|---|---|---|
| `9ca0` | all [160–191] | mosaic (G3) characters: **ignored** (`2266 = 0`, 12 bytes) | read | port |
| `9cb1` | T2–T4,E1 [192–204], T1/E2 [192–224] | macro set: run macro `byte & 0x3f` through the interpreter, unless it is the one running (`2262`) | read | port |
| `9d93` | T1/E2 [225] | `2266 = 0` | read | port |

## Globals (DS-relative), corrected

| Address | Meaning | Evidence |
|---|---|---|
| `223a`, `223c` | character cell width, height (px) | APB subtracts `223a` from `223e`; MEDIUM TEXT/DOUBLE SIZE set them |
| `223e`, `2246` | **text cursor X, Y** (px); the old doc called `223e` "cursor_y" | inline `a6b6`: `223e = round(X·225c)`, `2246 = 225e − round(Y·22ca)` |
| `225c`, `225e` | screen extent X, Y (max pixel coordinate) | same |
| `228e`, `2294` | drawing point X, Y (Real) | inline `a62e`/`a6b6` |
| `22be`, `22c4` | copies of the drawing point (Real) | inline `a62e` |
| `22ca` | Y scale (Real) | inline `a6b6` |
| `22a6–22bc` | FIELD x0, x1, y0, y1 (Real) | `84aa` |
| `2282`, `2288` | DOMAIN logical pel; INCR step | `3557`, `8da0` |
| `2248`, `224a` | pen width, height (px) | `3557` |
| `2240`, `2242`, `2244` | colour, second colour, saved colour | `98f1` |
| `0e7c` | DAC table, 16 × RGB (6-bit) | `9674`, `0920` |
| `225a`, `1282` | vertex count, vertex array (1-based, x and y px, 4 bytes each) | poly/arc handlers |
| `2262` | macro being run (0 = none) | `9cb1` |
| `126c` | last definition byte was ESC | `9d9f` |
| `2270` | bytes per coordinate (from DOMAIN) | `4698`, `5643` length checks |
| `2275` | cursor/drawing-point coupling mode | inline blocks test 0/1/2 |
| `125a` | macro/DRCS **definition** mode 1–5 (DEFP…DEFDRCS) | `2873`…`2a56`; the old doc called it "pending fg/bg/line/fill" |
| `1263` | scroll on | `2e6f`/`2e80`; APD scrolls when set |
| `1264` | reverse video | `2d8a`/`2d9b` |
| `1266` | word wrap | `2e4d`/`2e5e` |
| `2277` | cursor style 0 off / 1 steady / 2 flash | `2eb3`/`2ea2`/`2e91` |
| `126b` | incremental point started | `8adb` |
| `2264`, `2265`, `2280` | G-set shift state (GR, GL, single shift) | `2537`/`2548`/`2559`/`26b3` |

## Floating point, not VGA BIOS

`INT 34h–3Dh` in the decompilation are **Turbo Pascal's 8087 emulator** calls (`INT 34h–3Bh` =
`ESC D8–DF`, `3Ch` = segment override, `3Dh` = `FWAIT`); the bytes after the `INT` are the
x87 ModR/M. Example from `a62e`: `cd 37 86 ec fd` is `FILD dword [bp-0x214]`, `cd 3a c9` is
`FMULP`, `cd 3a f9` is `FDIVP`. Every "VGA BIOS INT 0x37/0x3A/0x3C/0x3D" note in older docs
refers to this, and all of it is reproducible with doubles.

## Old labels (wrong), for decoding history

| Handler | Old label | Actually |
|---|---|---|
| `2873`/`2929`/`29da`/`2a18`/`2a56` | set fg / bg / line style / fill pattern / charset | DEFP / DEFM / DEFRM / DEFT / DEFDRCS |
| `2a94` | commit pending mode | END |
| `2ab2` | draw text | REPEAT |
| `2cff` | filled rectangle | REPEAT TO EOL |
| `2d8a`/`2d9b` | proportional spacing on/off | REVERSE / NORMAL video |
| `2e4d`/`2e5e` | blink on/off | WORD WRAP on/off |
| `2e6f`/`2e80` | double width on/off | SCROLL on/off |
| `2e91`/`2ea2`/`2eb3` | mosaic mode 2/1/0 | FLASH / STEADY cursor / CURSOR OFF |
| `2379`/`23e0` | begin / render filled polygon | CS / APR |
| `256e` | load absolute coordinates | APS |
| `341c` | polymarker | RESET |
| `37bb` | define colour palette | TEXT |
| `3942` | set colour mode | TEXTURE |
| `39d6`–`5c01` | bitmap variants (1-plane, rotated, multi-plane, BCD) | POINT / LINE / SET&LINE / ARC commands |
| `6229`–`9aa1` | "not decompiled" | RECT … BLINK (all are in `decomp2.c`) |
| `9ca0`/`9cb1` | fallthrough / error handlers | mosaic (ignored) / macro invoke |
