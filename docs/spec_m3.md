You are working in ~/GitHub/DeTurshow (git, branch main). Read README.md, docs/opcodes.md, docs/handlers.md,
tools/handlers.txt, and the CURRENT STATE: src/ builds and renders all 30 sample files, but 28 of them come out
essentially blank (2 colours), so the renderer is not decoding the streams. Mean pixel diff is 72.74 %.

Your job is MILESTONE 3: make the interpreter behave exactly like the original, and prove it with a partial-render
oracle. Do not rewrite what already works; fix the stream layer.

=== TASK A — exact transcription of the interpreter (docs/interpreter.md) ===
The original interpreter is FUN_10fd_9d9f @ 10fd:9d9f in docs/decomp2.c (search for "FUN_10fd_9d9f"). Read its
body line by line — it is the authority — and write docs/interpreter.md containing:

1. A precise pseudocode / state-machine description: the state variable (DS:2278), what sets it to 1, 2 and 3, what
   each state accepts, where a byte is consumed, where it is re-dispatched, and what resets what. Quote the C lines
   you derived each rule from (by their expression, not line number).
2. The operand accumulation rule: how a multi-byte numeric operand is accumulated (shift pattern, how many bytes, how
   sign/negative values are handled), and which globals hold the partial value.
3. Dispatch selection: exactly how the table (T1 10fd:a000, T2 10fd:a767, T3 10fd:adc0, T4 10fd:b3f2) and the entry
   index are computed from the state and the byte. Resolve the *logical* table sizes from the code, not from the
   stub-run lengths in docs/opcodes.md.
4. The attribute table at DS:0x2222: dump its 256 bytes out of the EXE (file offset = 0x1790 + (dsseg-0x1000)*16 +
   0x2222). To find dsseg, locate a known string such as "TurShow NAPLPS Statistics:" and see which segment holds
   it; document the segment you concluded and how. Put the table in docs/interpreter.md as a 16x16 hex grid WITH its
   decoded meaning (which bit selects which table / attribute).
5. The 7-bit vs 8-bit input path: how `1b 25 41` (ESC % A) and the high-bit bytes of the old_nap corpus are treated,
   and where they diverge in the code.

=== TASK B — make the C interpreter match ===
Update src/naplps.c so it follows TASK A exactly. Keep the table-driven dispatch. Add:
- `--stop-after N` : stop consuming input after N bytes and write the frame as it stands (needed by Task C).
- `--trace FILE` : one line per consumed byte, tab separated:
  `byte_index  raw_byte  state_in  state_out  opcode  table  entry  handler_name  accum_value`
  This trace is the debugging tool for the rest of the project, so make it complete and cheap.

=== TASK C — partial-render oracle (this is how we verify, not just the final frame) ===
TurShow replays at a simulated baud rate, so its screen at time t is the render of approximately N = t*baud/10 bytes
(10 bits per character). That gives a ground-truth trace of intermediate states.

Write tools/grab_partial.py that:
- launches DOSBox exactly like the existing tools/probe.py does (Xvfb :102, `-noconfig -conf
  ~/hermes-workspace/turshow-work/dosbox.conf`, explicit `mount c`, `-c r"cd \\"`, no `sleep` command — DOSBox
  0.74 has no SLEEP, and `-c exit` must not be used), runs `TURSHOW <FILE> -VGA -NOSTAT -B2400`;
- samples the window every ~0.5 s, records (elapsed_seconds, png path), writes
  refs_partial/<NAME>_t<seconds>.png plus a CSV
  <NAME>.csv with `seconds,est_bytes,png`;
- dedupes identical consecutive frames.
Use it on LION.NAP and ZEBRAS.NAP at least.

=== TASK D — iterate to convergence ===
Loop: pick a byte count N where TurShow's partial frame is non-trivial, run `./turshow file --stop-after N`, compare
against the captured partial frame with tools/verify.py, read --trace to find the first byte where our state/opcode
diverges, fix the interpreter, repeat. Record in docs/interpreter.md the divergences you found and fixed (they are
the interesting results of this milestone).

Success for this milestone, measured by you and re-measured by me:
- `make` clean;
- `tools/verify.py --all <dir>` with mean differing clearly below 40 %, and at least SONG, LION, ZEBRAS below 10 %;
- LION and ZEBRAS must produce more than 3 colours (they are currently 2 = blank);
- the partial-frame comparison for at least one LION byte count below 10 % differing.
Report the actual numbers, including any file that got worse.

RULES
- Do not modify refs/, docs/decomp.c, docs/decomp2.c, tools/verify.py, tools/opcodes.json, tools/handlers.txt.
- Do not commit; leave the tree dirty.
- Three attempts on one anomaly, then document it with evidence and move on.
- Report what actually happened. If you cannot beat a number, say so plainly with the measurement.
