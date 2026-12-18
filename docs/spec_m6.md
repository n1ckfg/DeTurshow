You are in ~/GitHub/DeTurshow (git, branch main). SCOPE: the pixel/bitmap path ONLY. Do not touch text, colour
palette ordering, stream state machine, or anything outside the bitmap handlers and the framebuffer writes they use.

Current measured state: LION renders as a field of full-height random-coloured vertical bars, 74.07 % differing from
refs/LION.png, ZEBRAS 99.51 %, mean over 30 files 73.11 %. Blank output used to score better, so the goal is
correctness, not a lower number by drawing less.

What that signature means: the bitmap/pixel-run handler is emitting full-height columns. So either the width/height
operands are swapped or mis-scaled, or the run loop advances along the wrong axis, or the 4-bit pixel packing /
colour index decode is wrong (each byte holding two pixels, high nibble first, is the usual arrangement). Work it out
from the code, not from that guess.

TASK — fix the bitmap/pixel-run path, driven by LION
1. In docs/decomp2.c, find the handler(s) reached from the bitmap opcodes (roughly 0x84-0x8F in the old notes; use
   src/dispatch_tables.c to see exactly which function each index binds to, and tools/handlers.txt for the address
   list). Read those bodies and write their operand grammar into docs/handlers.md: operand order, size fields, how a
   run encodes length and pixel value, and what the destination rectangle is.
2. Fix src/naplps.c and src/render.c accordingly. Pixel writes go through one function so the geometry is auditable.
3. Verify against the partial oracle, not just the final frame. Captured TurShow frames live in
   ~/hermes-workspace/turshow-work/refs_partial/ as <NAME>_t<seconds>.png with a matching CSV giving estimated bytes
   consumed. For a handful of early frames (the first ones that show real content), run
   `./turshow ref/turshow6/old_nap/LION.NAP --stop-after N out.png` with N from the CSV and compare:
   `python3 tools/verify.py out.png refs_partial/LION_t<seconds>.png`. Report each comparison.
   --trace-draw tells you what was drawn before the divergence.
4. Report: per-frame partial diffs for LION, the full-frame `tools/verify.py --all` table, and the colour count of
   ours vs refs for LION, ZEBRAS, ELEPHNTS, FLIP3, STAR.

ACCEPTANCE (measured by you, re-measured by me)
- LION full-frame diff clearly below 40 %, and the best LION partial-frame diff below 10 %;
- ZEBRAS and STAR no worse than they are now (99.51 % / 80.21 %) and preferably better;
- mean over 30 files no worse than 71.95 %;
- LION output must be recognisable as the reference when viewed, not just numerically closer.

RULES
- Do not modify refs/, refs_partial/, docs/decomp.c, docs/decomp2.c, tools/verify.py, tools/opcodes.json,
  tools/handlers.txt.
- No stray artifacts in the repo; no commits (leave the tree dirty).
- Three attempts per anomaly then document with evidence and stop chasing it.
- Report measured facts. If the stripes persist, say so and give the first diverging byte and what you believe it means.
