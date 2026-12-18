You are in ~/GitHub/DeTurshow (git, branch main). Measured state right now: mean 71.95 % differing over
30 files, 0 identical; LION, ZEBRAS, ELEPHNTS, FLIP3 each render 1 colour (blank); PAUSE 0.87 %, SONG 2.35 %.

DIAGNOSIS (verified by reading the tree): src/render.c contains render_bitmap and essentially nothing else. There is
no line, no rectangle fill, no polygon fill, no plot. The 32 stubbed handlers therefore have nothing to draw with.
That — not anything about VGA BIOS — is why the graphics files are blank. Everything TurShow draws is pixels in a
640x480 16-colour buffer; there is no hardware service here that cannot be expressed in software. Do not repeat the
"needs VGA BIOS emulation / cannot be replicated" claim from the previous milestone; if a handler calls an INT 10h
or vendor BIOS service, work out the effect on the framebuffer and implement that effect directly.

MILESTONE 5 — draw something, and prove it.

TASK 1 — the missing primitives (src/render.c, src/render.h)
Implement, with semantics that match what the decompilation shows TurShow/BGI actually doing:
- plot(x, y, colour) with bounds handling;
- line(x1, y1, x2, y2) — Bresenham, drawn exactly as the BGI unit in segments 1de6/2b47 does, including its
  endpoint and clipping behaviour. Read the BGI line routine in docs/decomp2.c rather than assuming textbook Bresenham.
- fill_rect(x1, y1, x2, y2, colour) and rect outline;
- fill_polygon(points[], n, colour) — scanline fill with the same edge rule BGI uses (which pixels on a shared edge
  are included decides the last percent of the diff);
- character-cell text using src/font_8x16.h at the current cell size and colour, including the character-cell
  addressing TurShow uses;
- fill patterns if the decompilation shows pattern/mask fills rather than solid ones (BGI supports them and the
  reference images will tell you if they are used).
Add tools/test_primitives.c with a `make primitives` target that renders a small sheet exercising each primitive, so
these can be sanity-checked in isolation instead of only through a NAPLPS file.

TASK 2 — wire the handlers
For each of the 32 stubbed handlers in src/naplps.c: read its body in docs/decomp2.c, determine the operand order,
the state it updates (DS:2266/DS:226a, coordinates, current colour, fill/border attributes), and make it call the
primitive it corresponds to. Polygon begin/end fill is the important one — get the accumulation of the point list
right. Add a `--trace-draw` option printing one line per primitive call (name, args, colour) so a divergence can be
located byte by byte.

TASK 3 — verify, honestly
1. `make` and `make primitives` both clean; show the primitives test image path.
2. Render all 30 and run tools/verify.py --all; paste the full per-file table.
3. Report distinct colour counts for LION, ZEBRAS, ELEPHNTS, FLIP3 (ours vs refs), and paste one side-by-side
   contact sheet for the best-improved file using tools/verify.py --sheet.
4. Use tools/grab_partial.py frames (already captured in ~/hermes-workspace/turshow-work/refs_partial/) plus
   --stop-after/--trace/--trace-draw to locate the first divergence on LION, and fix it.
5. Success: mean differing below 40 %; at least 5 files below 10 %; at least 3 below 2 %; and LION, ZEBRAS,
   ELEPHNTS, FLIP3 each above 3 colours. Report the true numbers, including anything that got worse.

RULES
- Do not modify refs/, docs/decomp.c, docs/decomp2.c, tools/verify.py, tools/opcodes.json, tools/handlers.txt.
- Update docs/handlers.md impl-status column as you go: implemented / stubbed / unknown, with evidence.
- No stray artifacts in the repo; no commits (leave the tree dirty).
- Three attempts per anomaly then document and move on.
- Report measured facts only. If the geometry still does not draw, say so with the numbers and the first diverging byte.
