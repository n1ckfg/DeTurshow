You are working in ~/GitHub/DeTurshow (git, branch main). Project: reverse-engineer TurShow v1.05
(1993 DOS shareware NAPLPS viewer, Turbo Pascal + BGI) and reimplement its renderer in C so that the output is
pixel-identical to TurShow's own output.

READ FIRST: README.md, docs/opcodes.md, tools/handlers.txt, and skim docs/decomp.c and docs/decomp2.c.

ESTABLISHED FACTS (each was verified by disassembly — check any of them and tell me if you find a contradiction)
- ref/turshow6/TURSHOW.EXE: MZ, 377-para header, load image at file offset 0x1790, so
  file_offset = 0x1790 + (segment-0x1000)*16 + offset. Segments with code: 1000, 10fd, 1de6, 27ad, 27bb, 2b47, 2ba9.
  10fd is the application unit (NAPLPS + drawing), 1de6 and 2b47 are BGI graphics, 2ba9 is the System runtime.
- The NAPLPS interpreter is FUN_10fd_9d9f @ 10fd:9d9f. State globals: DS:2278 state (1 normal, 2 after 0x1b,
  3 after the -0x40 translation), DS:2266 current opcode, DS:226a current byte/operand, DS:2269 saved byte,
  DS:2264/DS:2265 attribute-bit selectors, DS:2222+ per-opcode attribute bits.
- Dispatch = computed call into tables of 7-byte stubs `55 e8 <rel16> e9 <rel16>` = push bp; call handler;
  jmp continuation. Four tables: T1 @10fd:a000 (64 stubs, cont 0xa730), T2 @10fd:a767 (205, cont 0xad7f),
  T3 @10fd:adc0 (128, cont 0xb3d8), T4 @10fd:b3f2 (205, cont 0xba0a). Handler targets in tools/handlers.txt /
  tools/opcodes.json. Entry counts are lengths of well-formed stub runs, not proven logical sizes.
- docs/decomp2.c contains all 366 functions including the 36 that had to be forced into existence; every handler
  now has a body. That file is the authority for handler semantics.
- Corpus: 30 real .nap files. Two encodings: 7-bit padded (`18 1b 22 46 1b 45 1f 40 40 0e 20 7f…`) and 8-bit
  Telidon (`18 1b 22 46 85 1f 40 40 a0 ff cf a1…`). test.nap is 7-bit, starts `1b 25 41` (ESC % A).
  old_nap/COMSANTA.NAP is a 28-byte ASCII file, not NAPLPS — ignore it.
- Ground truth: refs/<NAME>.png is TurShow's final frame at 640x480, 16 colours; refs/<NAME>_<hash>.png are the
  distinct animation frames in order. Many files are animations (STAR 14 frames, ELEPHNTS 13, FLIP3 11, TEST 10).
- tools/verify.py already exists and works: `tools/verify.py a.png b.png` prints JSON and exits 0 if identical,
  1 if different; `tools/verify.py --all outdir/` compares outdir/<NAME>.png against refs/<NAME>.png for all 30.

TASK A — docs/handlers.md: handler -> NAPLPS command mapping
For each of the 70 distinct handlers in tools/handlers.txt, read its body in docs/decomp2.c and determine what it
does, citing the evidence: which BGI primitives it calls, which globals it writes (DS:226a, DS:2266, DS:2222+,
coordinate/colour state), which constants it compares against. Produce a table:

  handler | dispatch table(s) and index/opcode range | what it does | evidence | confidence (high/medium/low/unknown)

Explicit rules:
- "unknown" is a correct and expected answer for handlers you cannot pin down. Do not invent semantics.
- Cross-check against the NAPLPS (ANSI X3.110) command set: the opcode space is organised so that 0x40-0x5F is the
  primary set, 0x60-0x7F the secondary set, and operand bytes follow. If a handler's behaviour contradicts a
  spec reading, the handler is right and the spec reading is wrong — record the divergence, because that is
  exactly the quirk the C reimplementation has to reproduce.
- Also document the state machine transitions you can prove from FUN_10fd_9d9f (state 1/2/3, what resets what,
  how a multi-byte operand accumulates, how the 8-bit vs 7-bit input path differs).

TASK B — src/ C reimplementation
Write a C99 implementation, no third-party libraries (only libc; write your own PNG *encoder* — an uncompressed
deflate stream of stored blocks plus zlib adler32 is sufficient, about 60 lines; do NOT link zlib, we want zero deps):

  src/naplps.h, src/naplps.c   byte-stream interpreter: state machine, opcode dispatch, geometry/colour state
  src/render.h, src/render.c   640x480x16 indexed framebuffer, the primitives TurShow uses (line, rectangle fill,
                               polygon fill, point, character cell / text), colour handling, frame clear/copy
  src/png.c                    PNG writer (8-bit indexed or RGB output is fine; refs/ are RGB PNGs)
  src/main.c                   CLI: `./turshow <file.nap> <out.png> [--frame N] [--all-frames DIR]`
  Makefile                     `make` produces ./turshow with -std=c99 -O2 -Wall -Wextra

Requirements:
- The interpreter must be table-driven the same way TurShow is (dispatch tables as static arrays built from
  tools/opcodes.json), so behaviour divergences are easy to bisect.
- It must handle both encodings found in the corpus and the `1b 25 41` 7-bit prefix.
- Frame output must be deterministic: same input file, same output PNG bytes.

VERIFY — this is the point of the exercise
1. `make` must build clean (paste the output).
2. `./turshow ref/turshow6/old_nap/BEER.NAP /tmp/out/BEER.png` etc. for all 30 files into /tmp/out/, then
   `tools/verify.py --all /tmp/out/` and paste the full table.
3. Iterate: pick the file with the lowest pixel difference and drive it towards 0.0 %, using the diff to decide
   what is wrong (missing primitive, wrong scale, wrong palette, missing fill, text rendering). Re-run verify after
   every change. Paste the final --all table.
4. Success for this milestone: at least three files under 5 % pixels-differing, everything else reported with its
   actual number. Do not claim pixel-exactness you have not measured.

RULES
- Do not modify refs/, docs/decomp.c, docs/decomp2.c, tools/verify.py, tools/opcodes.json.
- Do not commit; leave the tree dirty.
- If something resists three attempts, write the failure with evidence into docs/handlers.md or NOTES and move on
  to the next item, so the deliverables still land.
- Report exactly what happened, including what you could not do and what you are unsure about. Honest partial
  results are worth more than a confident summary.
