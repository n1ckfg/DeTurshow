You are working in the git repo ~/GitHub/DeTurshow (branch master). It is a reverse-engineering
project: TurShow v1.05 (1993, DOS, Turbo Pascal, NAPLPS viewer). We already have a Ghidra decompilation at
docs/decomp.c and ground-truth screenshots in refs/. Your job is MILESTONE 1 only. Do not start writing the
renderer; do not touch refs/ or docs/decomp.c.

FACTS ABOUT THE BINARY (verify each against the file, and tell me if any is wrong rather than following it)
- ref/turshow6/TURSHOW.EXE: 139056 bytes, MZ header, 377 paragraphs (6032 bytes) of header/relocations, so the
  load image starts at file offset 0x1790. No overlays.
- SS:SP = 0x2273:0xFFF0, CS:IP = 0x0000:0x072E. Ghidra was run with loader "MZ" and language
  "x86:LE:16:Real Mode", and the first code segment shows up as 0x1000. So the mapping used in docs/decomp.c is
  file_offset = 0x1790 + (segment - 0x1000) * 16 + offset. Segments that contain code: 0x1000, 0x10fd, 0x1de6,
  0x27ad, 0x27bb, 0x2b47, 0x2ba9.
- The NAPLPS byte-stream interpreter is FUN_10fd_9d9f @ 10fd:9d9f (2395 bytes, the largest non-entry function).
  It is a byte-at-a-time state machine. Relevant globals: state at DS:0x2278 (1 = normal, 2 = after 0x1b,
  3 = after the "-0x40" translation of the byte), current opcode at DS:0x2266, arithmetic operand/index at
  DS:0x226a, attribute tables around DS:0x2222.
- It dispatches with a computed far jump: Ghidra renders it as `local_10c = opcode * 7;`
  `(*(code *)(local_10c + -0x6000))();` with three further constant variants: -0x5899, -0x5240, -0x4c0e.
  Those constants are folded expressions, NOT the real table addresses. Ghidra flagged them as
  "Could not recover jumptable ... Too many branches".

TASK 1 — tools/extract_opcodes.py
Write a self-contained Python 3 script that:
 a) parses the MZ header of ref/turshow6/TURSHOW.EXE and maps (segment:offset) -> file offset using the rule above;
 b) disassembles the interpreter function to find the actual computed-jump instructions and recover the FOUR real
    dispatch-table addresses (a table address is where the instruction indexes into, e.g. `jmp word ptr [bx+disp]`
    or `jmp dword ptr [bx+disp]` with bx = opcode*stride). Use capstone; it is installed in the venv at
    ~/venv/re (run the script with ~/venv/re/bin/python3). If capstone is unavailable to you,
    `objdump -D -b binary -m i8086` is installed — say which you used and why;
 c) determines the true entry stride and word size by looking at the table bytes, and says how it decided
    (7 bytes per entry as Ghidra's `*7` implies would be odd for a 16-bit far pointer — far pointer is 4 bytes,
    so 7 may encode something else such as a 4-byte pointer plus flags, or the *7 may be an artifact);
 d) dumps each table as an ordered list of (state/table index, opcode, target segment:offset) and writes it as
    JSON to tools/opcodes.json, plus a human-readable table to docs/opcodes.md;
 e) intersects the recovered targets with the function addresses in docs/decomp.c (parse the
    `/* ===== FUN_xxxx_yyyy @ seg:off size=N ===== */` headers) and reports, per table, how many targets resolve
    to a known decompiled function and which ones do not.

Rules for this task:
- Print the raw bytes of each located table (first 16 entries, hex) into docs/opcodes.md so I can check your work.
- If the stride, table size or table address is ambiguous, do not guess silently: document the evidence, the
  competing interpretations, and pick the one the bytes support. An honest "could not resolve, here are the bytes
  and the two candidate interpretations" is a valid result; an invented table is not.
- No network access, no installing packages. Do not modify docs/decomp.c or anything in refs/.

TASK 2 — tools/verify.py
A pixel-diff harness used to score the future C renderer against ground truth:
- `tools/verify.py render.png refs/<NAME>.png` -> prints JSON {"file":..., "ref":..., "size_match":bool,
  "identical":bool, "pct_pixels_differ":float, "max_channel_delta":int} and exits 0 if identical, 1 if different,
  2 on error.
- `tools/verify.py --all outdir/` -> expects outdir to contain <NAME>.png for each of the 30 names in refs/
  (names = files in refs/ whose basename contains no underscore), compares against refs/<NAME>.png, prints one
  JSON line per file plus a final summary line with mean pct_pixels_differ and how many files are identical.
- Use only the Python standard library plus Pillow (installed system-wide; if it is missing say so and implement
  PNG decoding via zlib by hand instead — but check first).
- Must work when the two images have different sizes: report size_match false and still compute the overlap diff.
- `--sheet out.png` optional: build a side-by-side contact sheet of the last comparison.

TASK 3 — docs/opcodes.md
Assemble: the mapping rule, each table's address and stride with the evidence for it, the opcode -> handler table,
which handlers are NAPLPS drawing commands (cross-reference the decompiled bodies where the mapping is obvious,
e.g. functions that call the BGI primitives in segments 1de6/2b47), and an explicit "unknowns" section.
Keep it factual; no speculation presented as fact.

VERIFICATION BEFORE YOU REPORT
- Run `~/venv/re/bin/python3 tools/extract_opcodes.py` (or the interpreter you documented) and paste the
  command and its output in your report.
- Run `python3 tools/verify.py refs/LION.png refs/LION.png` and
  `python3 tools/verify.py refs/LION.png refs/ZEBRAS.png` and paste both outputs: the first must exit 0, the second
  must exit 1.
- `git status --short` at the end and list exactly which files you created or changed.
Do NOT commit; leave the working tree dirty for review.

If something resists three attempts, write down the failure with the evidence and move on to the remaining tasks.
Report what actually happened, including anything you could not do.
