You are in ~/GitHub/DeTurshow (git branch main, HEAD 8d9fbcc). This is a C reimplementation of the 1993 DOS
NAPLPS viewer TurShow; it is scored by pixel-diffing our PNG output against TurShow's own output in refs/.

Read first: README.md, docs/interpreter.md, docs/handlers.md, src/naplps.c, src/render.c, tools/verify.py.
Ground truth: refs/<NAME>.png (final frame). Mid-stream ground truth: tools/grab_partial.py frames already captured
in refs_partial/ as <NAME>_t<seconds>.png plus a CSV of estimated bytes consumed.

CURRENT MEASURED STATE (baseline — I will re-measure your work against these exact numbers):
- mean over 30 files: 73.80 % pixels differing, 0 identical
- LION 19.07 % (7 colours), STAR 20.69 % (16 colours), ZEBRAS 98.22 % (8 colours), SONG 6.73 %, PAUSE ~0.87 %

YOUR TASK (M7) — two specific defects, nothing else:
1. ZEBRAS is still wrong at 98.22 %: its pixel/bitmap path is a different variant from LION's. Work out from
   docs/decomp2.c which bitmap sub-format ZEBRAS uses (operand geometry, packing, colour index) and implement it.
2. SONG regressed from 2.35 % to 6.73 % when the bitmap changes landed. Find which change broke it and fix it
   without undoing the LION/STAR improvement.

HOW TO WORK
- Use src/dispatch_tables.c to find which handler each opcode index binds to; read those handler bodies in
  docs/decomp2.c; do not guess operand order from the NAPLPS spec when the decompilation disagrees.
- Verify mid-stream with the partial oracle: `./turshow ref/turshow6/old_nap/LION.NAP --stop-after N out.png` with N
  from refs_partial/LION.csv, then `python3 tools/verify.py out.png refs_partial/LION_t<sec>.png`. `--trace-draw`
  prints each primitive call.
- After every change run `tools/verify.py --all <outdir>` and check the do-not-regress list.

HARD GATES (do not finish with any of these violated; if you cannot satisfy one, say so with the measurement):
- SONG back to ≤ 2.35 %
- LION ≤ 19.07 %, STAR ≤ 20.69 %, PAUSE ≤ 1.0 %
- mean over 30 files strictly below 71.95 %
- ZEBRAS below 50 % (ideally far below) and still > 3 colours
- `make` builds clean

DELIVERABLES
- The code changes in src/.
- docs/handlers.md updated with what you learned about ZEBRAS's bitmap variant (evidence, not speculation).
- A final report with the full per-file `tools/verify.py --all` table, colour counts for LION/ZEBRAS/SONG/STAR, and
  the LION partial-oracle diffs. Report the numbers you measured.

RULES
- Do not modify refs/, refs_partial/, docs/decomp.c, docs/decomp2.c, tools/verify.py, tools/opcodes.json, tools/handlers.txt.
- Do not commit. Leave the tree dirty, and delete any scratch PNG/TSV you wrote into the repo root.
- If one anomaly resists three attempts, document it with evidence and move to the other defect.
- Report facts. Do not describe intent as achievement; do not claim a primitive "cannot be implemented" without
  proving it from the code.
