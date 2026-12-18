You are in ~/GitHub/DeTurshow (git, branch main). Current state, measured just now by me, not by you: LION and
ZEBRAS render 1 colour (blank), SONG 2.35 % (trivial 2-colour file), mean 71.95 % over 30 files, 0 identical. M3
restructured the interpreter but nothing draws. Read docs/interpreter.md, docs/opcodes.md, docs/handlers.md, and
src/*.c before changing anything.

MILESTONE 4 — the handler layer, done structurally so it cannot silently fall through.

TASK 1 — generate the dispatch tables, do not hand-map them (tools/gen_tables.py -> src/dispatch_tables.c)
- The stub tables decode to (table, index) -> handler address. tools/opcodes.json already holds, per table, the
  ordered handler offsets and decompiled names. Generate C tables from that file: one array per table, mapping index
  to a handler function pointer, plus a generated header with the handler enum.
- Derive each table's LOGICAL size and the index computation from the dispatch code in FUN_10fd_9d9f (how the byte
  is masked/shifted/subtracted before being multiplied by 7), and write that derivation into docs/interpreter.md.
  Take only the first <logical size> entries from each stub run. Entries outside the logical range must be a
  compile-time error or a distinct `h_unreachable` handler, never a text fallback.
- Delete the hand-written table/synthesis code and the 64-127 fallback path. `make` must fail loudly if any logical
  (table, index) pair lacks a handler binding.

TASK 2 — implement every handler that can be reached, from the decompilation
- Exactly 70 distinct handler addresses exist (tools/handlers.txt). For each, read its body in docs/decomp2.c and
  implement it: the writes it makes to DS:2266/DS:226a/DS:2222+, the operand consumption, and the drawing call it
  makes. Cross-reference docs/handlers.md, which already classifies them with confidence levels.
- Where a handler calls into BGI (segments 1de6 and 2b47), implement the C equivalent in src/render.c with matching
  semantics: line (Bresenham as BGI does it, clipped the same way), rectangle fill, polygon fill, point, and the
  text/character-cell path. BGI specifics matter: its line drawing, fill patterns and clipping differ from the
  naive implementation, and the reference images will show you where.
- Keep an explicit record per handler in docs/handlers.md: `implemented` / `stubbed` / `unknown`, with the evidence.
  No handler may be silently missing; a handler you cannot identify stays `unknown` and is named in the report.

TASK 3 — verify
1. `make` clean.
2. Render all 30, `tools/verify.py --all <dir>`, paste the table.
3. For LION, ZEBRAS, ELEPHNTS, FLIP3: report the number of distinct colours in our output vs refs. Blank output
   (1-2 colours) is a failure, not a pass.
4. Use the partial oracle (`tools/grab_partial.py` output in ~/hermes-workspace/turshow-work/refs_partial/) and
   `--trace` to find the first byte where behaviour diverges from TurShow, and record the divergences you fixed in
   docs/interpreter.md.
5. Success for this milestone: mean differing clearly below 40 %, at least 5 files below 10 %, at least 3 files
   below 2 %, and LION/ZEBRAS/ELEPHNTS/FLIP3 producing more than 3 colours. Report real numbers; a file that got
   worse must be listed as worse.

RULES
- Do not modify refs/, docs/decomp.c, docs/decomp2.c, tools/verify.py, tools/opcodes.json, tools/handlers.txt.
- Do not leave stray artifacts in the repo (no out_*.png, no *.tsv, no build objects committed); .gitignore covers
  the usual ones.
- Do not commit; leave the tree dirty.
- Three attempts per anomaly, then document with evidence and move on.
- Report what actually happened, with the numbers you measured. Do not describe intent as achievement.
