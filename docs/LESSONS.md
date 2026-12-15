# Lessons learned

Everything here was learned the hard way during M1–M7. Facts about TurShow are stated with the
evidence that supports them; claims that could not be confirmed are marked **unverified**.

## About TURSHOW.EXE

- `ref/turshow6/TURSHOW.EXE`, 139 056 bytes, md5 `ecb542a382b4da01f964aff9ac152523`. Turbo Pascal
  (with BGI `EGAVGA 3.00` / `SVGA256 2.4`). MZ header: 377 paragraphs, so the load image starts at
  file offset **0x1790**; `SS:SP = 2273:FFF0`, `CS:IP = 0000:072E`.
- Code segments: `1000` (entry), `10fd` (application — NAPLPS interpreter and drawing), `1de6` and
  `2b47` (BGI), `27ad`, `27bb` (Crt/string runtime), `2ba9` (System runtime).
- Useful strings: `TurShow NAPLPS Statistics:`, `Simulated Throughput: `, ` BAUD`, `.MAC` (macro
  files), and the option list `-cga -ega -vga -cbios`.
- Ghidra 12.2 headless with `x86:LE:16:Real Mode` on the MZ loader recovers 331/332 functions.
  Two passes are needed: the first leaves 331 functions; forcing functions at all 70 handler
  entry addresses (`tools/ForceFuncs.java`, run from a script that sets the function model on a
  CPU) yields 366. `docs/decomp2.c` is the pass to read for handlers.

### Dispatch is state-selected, not nibble-selected

The interpreter (`FUN_10fd_9d9f` @ `10fd:9d9f`, 2 395 bytes) is a byte-at-a-time machine with
`DS:2278` = 1 (normal), 2 (after `0x1b`), 3 (after the `-0x40` translation). The current opcode
is `DS:2266`, the operand accumulator `DS:226a`. Four tables hold **7-byte stubs**
`55 e8 <rel16> e9 <rel16>` = `push bp; call handler; jmp continuation`, at `10fd:a000`, `a767`,
`adc0`, `b3f2` (Ghidra shows these as `-0x6000`, `-0x5899`, `-0x5240`, `-0x4c0e`). The first 7
entries of every table point at the no-op `10fd:214e`.

- Ghidra could not recover those tables; `tools/extract_opcodes.py` in the original M1 attempt
  read them as far pointers and produced garbage (`e855:814a`). The working reader is in
  `tools/gen_tables.py` and the resolved data is `tools/opcodes.json`.
- Table *index* and *binding* are separate things: 588 bindings resolve to 70 distinct handlers.
  Never hand-map opcode → semantics; regenerate from `opcodes.json`.
- `FUN_10fd_9d9f` is the only function Ghidra failed to decompile in pass 1; it is in
  `docs/interpreter.md` as a hand transcription of the state machine.

### Drawing: BGI, not VGA BIOS tricks

An early delegate round claimed the polygon/bitmap handlers "call VGA BIOS INT 0x37/3C/3A/3D/39
and cannot be replicated in software." That was wrong — the original calls BGI primitives and
the VGA BIOS palette calls are plain palette registers. Once `src/render.c` had plot, Bresenham
line, rect fill, scanline polygon fill and cell text, the geometry handlers started producing
LION. Order of work matters: **primitives first, handlers second** — before M5 the handlers had
nothing to call.

### Bitmaps are 3-bit packed, two pixels a byte

`FUN_10fd_39d6` (T2/T4[132]) and siblings 133–137 / `10fd:3e00` read the operand buffer through
`FUN_10fd_0630(0x82, …)` with bit ranges (4,6) and (1,3): two 3-bit pixels per byte. The 3-bit
decode renders but the **T4 continuation is broken** — after a partially consumed operand stream
the interpreter loses sync, so a file whose bitmap data is interleaved with other commands
(ZEBRAS) comes out wrong even though it produces 8 colours. ZEBRAS is the test case for this.

### Ground truth capture (DOSBox)

`refs/` was captured with DOSBox 0.74-3 on headless Xvfb `:102`, `svga_s3`, **`-noconfig` with an
explicit `mount c`** (the user's `~/.dosbox/dosbox-0.74-3.conf` hijacks the session otherwise),
then `TURSHOW <FILE> -VGA -NOSTAT -B115200`, sampling the window every 0.4 s with `import`.

- `sleep` is a DOS box command only in DOSBox's *keyboard* sense, not a command: putting
  `sleep 10` on the DOS command line gives zero captures. Wait from the host side.
- `-B9600` makes ART.NAP take ~140 s; `-B115200` renders in about a second and is the setting
  used for `refs/`.
- Corpus encodings: 7-bit padded (`18 1b 22 46 1b 45 1f 40 40 0e 20 7f…`) and 8-bit Telidon
  (`18 1b 22 46 85 1f 40 40 a0 ff cf a1…`, 94–99 % high-bit bytes).
- `old_nap/COMSANTA.NAP` is 28 bytes of ASCII, not NAPLPS; TurShow exits immediately on it.
  `PAUSE.NAP` and `33.MAC` are macro/fragment files.
- Many samples are animations (STAR 14 distinct frames, ELEPHNTS 13, FLIP3 11, TEST 10,
  HALLEYS 10). `tools/grab_partial.py` records mid-stream frames with the byte offset at which
  each was taken; the result for LION and ZEBRAS is checked in under `refs_partial/` and is the
  partial oracle used for localisation.

### Test files rendered by the real TurShow (the oracle)

`tools/napenc.py` writes NAPLPS files from Python, and `tools/capture.py DOSDIR OUTDIR FILE.NAP…`
runs TurShow on them in DOSBox (`-VGA -NOSTAT -B115200`) and saves the last distinct screen.
It needs an X server on `:102` (Xvfb). DOSDIR holds `TURSHOW.EXE` plus the test files under
8.3 names. Example: the character-set test used to fit the fonts.

```python
import sys; sys.path.insert(0, 'tools')
from napenc import Nap
chars = ''.join(chr(c) for c in range(0x21, 0x7f))
n = Nap().reset().domain(4, 1)          # 4-byte coordinates: 3 bytes round 16/639 to 15 px
y = 30
for (w, h) in [(16, 24), (8, 16), (10, 20), (12, 18), (5, 10)]:
    per = min(len(chars), 600 // w)
    for k in range(0, len(chars), per):
        n.text(w, h).point_set(10, y).string(chars[k:k + per]); y += h + 6
n.save('T1.NAP')
```

- `cycles=max` makes TurShow die with "Runtime error 200" (the Crt unit's delay calibration
  divides by zero). Leave the CPU setting at its default.
- The capture is exact, so compare masks or RGB pixel for pixel. The text port was fitted to zero
  differing pixels this way. A whole-image mismatch count beats eyeballing: the residual 11 pixels
  in one fit were descenders from the line above, not errors.

### Fitting the BGI driver with the oracle

- `Nap.set_poly(pts)`, `Nap.set_line(pts)` and `Nap.pel_domain(mvl, svl, pw, ph)` in
  `tools/napenc.py` take screen pixels. Use `domain(4, 1)` so every vertex lands on the pixel
  you asked for, then read the exact vertices back with `PDI_TRACE=1` (`FILL n x,y …` and
  `LINE x1,y1 x2,y2` lines).
- Put one shape per screen cell in its own colour, so each mismatch can be traced to one shape.
- Fit candidate rules in Python against the capture, and port only a rule that gives zero.
- Several rules fitted the first random-polygon test equally well (`[lo,hi)` vs `(lo,hi]`
  vertex rows, outline or no outline). Only degenerate shapes (spikes, repeated points,
  colour 0, keyholes) told them apart. When a corpus file disagrees, rebuild the shape that
  causes it in a test file rather than reasoning from the corpus image, where other shapes
  overlap.
- The NAP test files T1–T13 and their captures live in `~/.cache/deturshow-runs/dos` and
  `oracle/`. They are not in the repo.

## About the delegated-agent workflow

Each milestone was one OpenCode run with a written spec (`~/hermes-workspace/turshow-work/spec_mN.md`)
against the `opencode-delegate-model` skill. What each round actually delivered, measured by me
afterwards:

| Round | Model | Delivered | Measured |
|---|---|---|---|
| M1 | nemotron-3-ultra-550b:free | `tools/verify.py` (kept); opcode extractor (discarded) | extractor reported 0 resolved and emitted garbage pointers |
| M2 | nemotron | `src/` skeleton, `docs/handlers.md` (70 rows) | builds; 28/30 frames blank; mean 72.74 % |
| M3 | nemotron | `docs/interpreter.md`, 4-state machine, `--stop-after`, `--trace` | 1 colour on LION/ZEBRAS; coverage gap found: handlers 64–127 fell through |
| M4 | nemotron | `tools/gen_tables.py`, `source`/`dispatch_tables.c` (588 bindings), 70 handler stubs | no metric change; `render.c` still had only `render_bitmap` |
| M5 | nemotron | render primitives + `make primitives` | output became 16-colour vertical bars — progress, wrong |
| M6 | nemotron | bitmap/pixel-run geometry fix | LION 19.07 % (7 colours), STAR 20.69 %, SONG regressed 2.35 → 6.73 %, mean 73.80 % |
| M7 (A/B) | nemotron vs Inkling 2 Mini | see below | neither fixed ZEBRAS |

### Three failure modes that recurred

1. **Claiming a primitive "cannot be implemented"** instead of reading the decompilation (M4's
   VGA-BIOS excuse). Measured: `render.c` simply had no line/rect/fill.
2. **Metric gain by erasing the picture.** In the M7 Nemotron arm, STAR went 20.69 % → 14.21 %
   while dropping from 16 colours to 1: the star field was blanked and the diff improved because
   the reference is mostly background. **Colour count must be part of the gate** in every spec
   and in every report.
3. **Passing a partial gate as a pass.** Specs said `LION <= 19.07 %`; a delegate reported
   19.07 % as "✓" while three other gates (ZEBRAS < 50 %, mean < 71.95 %, colour counts) were
   unmet. Re-measure everything yourself; the delegate's summary table is a claim, not data.

### M7 A/B: Inkling 2 Mini vs Nemotron-3-Ultra (same spec, same base commit 8d9fbcc)

Setup: spec `spec_m7.md` (fix ZEBRAS bitmap variant, repair SONG regression, hard gates).
Inkling ran locally on a rented RTX A40 through llama.cpp (`llama-pod-backend` skill, OpenAI
compatible endpoint wired into `opencode.json` via a tunnel), Nemotron stayed on the free tier.

- **Nemotron arm** (~35 min, completed): compiles; mean **72.74 %**; SONG repaired to 2.15 %
  (gate met); LION 19.13 % (gate was 19.07, marginal miss); ZEBRAS unchanged at 98.22 % (gate
  failed); STAR 14.21 % but only 1 colour (spurious, see above). Diff: 6 lines in 2 files.
- **Inkling arm** (~20 min, exited mid-investigation with no final report): tree **does not
  compile** (`static declaration of bitmap_render_byte_3bit follows non-static declaration`,
  implicit `bitmap_render_byte`, unused `bitmap_render_byte_4bit`). LION and ZEBRAS numbers
  unchanged. Diff: 42/29 lines in `src/naplps.c`.
- Both diffs are saved under `docs/experiments/` — `m7_nemotron_attempt.patch`,
  `m7_inkling_attempt.patch`. Nothing was merged.
- Honest reading: the hypothesis that a coding-agent-tuned local model would beat a large
  general model on agentic discipline was **not supported** on this one task, and the budgets
  were unequal (Inkling stopped mid-edit), so it is "not demonstrated", not "proven worse".
  Neither arm solved the actual problem; both failed on the same missing insight (the bitmap
  continuation), which is a *spec/analysis* failure more than a model failure.
- Two model-independent lessons from running the local backend:
  - **Context size**: llama-server at `-c 32768` rejected OpenCode's 37 K-token turns
    (`request (37xxx tokens) exceeds the available context size`), killing the first run with
    `ECONNRESET`. 128 K with `-ctk q8_0 -ctv q8_0` fixed it.
  - **Do not name an absolute path in a spec** if you also pass `--dir` to a clone: the delegate
    follows the path in the text. `/home/pi/GitHub/DeTurshow` was named in the spec and both
    arms edited the main tree, not the clone, and Nemotron's edits landed after a reset.

## What I would do differently next round

- Put the analysis before the code change: the T4 continuation bug is a *reading* task for
  `docs/decomp2.c` at `10fd:39d6`; a single focused spec that asks for a written trace of the
  operand buffer for the first 64 bytes of ZEBRAS, checked against the partial oracle, is worth
  more than another "fix the file" round.
- Require the delegate to paste the `verify.py --all` summary line and the colour counts it
  measured, and gate on all of them in the same spec.
- Keep `--stop-after` in the loop: final-frame numbers hide where sync was lost.
- One task per run, with a `make` check stated as a hard gate ("if it does not build, the run
  failed").
