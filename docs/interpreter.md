# Exact Transcription of TurShow NAPLPS Interpreter (FUN_10fd_9d9f)

**Source**: `docs/decomp2.c`, function `FUN_10fd_9d9f` @ `10fd:9d9f` (2395 bytes)
**Authority**: This document is derived line-by-line from the decompiled C. All rules quote the originating expression.

---

## 1. State Machine — DS:2278

The interpreter is a byte-at-a-time state machine driven by `DS:2278` (named `interp_state` below).

| Value | Name | Entry Condition | Exit Condition |
|-------|------|-----------------|----------------|
| 1 | `ST_NORMAL` | Initial (FUN_10fd_cdc8 sets to 1); from state 2 on most bytes; from state 3 on non-digit/non-`;`; from state 4 always | Byte `0x1b` → state 2 |
| 2 | `ST_ESC` | State 1 sees `0x1b` | Most bytes → state 1; `0x5b` (`[`) → state 3; `0x40`–`0x5f` → stay in state 2 for attribute-set handling; `0x20`–`0x2f` → parameterized ESC → state 4 |
| 3 | `ST_TRANS` | State 2 sees `0x5b` (`ESC [`). That is the only entry | Byte outside `0x30`–`0x39` and not `0x3b` → state 1 |
| 4 | `ST_PARAM` | State 2 sees byte `0x20`–`0x2f` | Always → state 1 after processing |

### State 1 (ST_NORMAL) — `cVar1 == 1` (line 10784)

```c
if (local_20f[0] == 0x1b) {           // line 10785
    *(undefined1 *)0x2278 = 2;        // line 10786: ESC → state 2
} else {
    if (*(char *)0x125c != '\0') {    // line 10789: if output enabled
        // Normal byte processing (see §2)
    } else {
        // Output disabled: only handle FF (0x0c) and HT (0x09)
        if (local_20f[0] == 0x0c) FUN_2b47_01cc();  // line 10845-46
        else if (local_20f[0] == 0x09) { ... }      // line 10848-52
        else { bell + reset }                        // line 10854-60
    }
}
```

### State 2 (ST_ESC) — `cVar1 == 2` (line 10863)

```c
*(undefined1 *)0x2278 = 1;            // line 10864: default return to state 1
if (local_20f[0] == 0x5b) {           // line 10865: ESC [
    *(undefined1 *)0x2278 = 3;        // line 10866: → state 3
} else if (0x40 <= byte < 0x60) {     // line 10869: ESC @–_
    *(char *)0x226a = byte - 0x40;    // line 10870: translate to 0x00–0x1f
    local_10d = 1;                    // line 10871: attr = 1 (bit 0)
    // Dispatch logic (see §3)
} else if (byte < 0x20 || byte > 0x2f) { // line 10890: not parameterized
    // Attribute selector bytes (lines 10891-10909)
    if (byte == 0x7e) *(undefined1 *)0x2264 = 1;   // line 10892: attr_sel_1 = 1
    else if (byte == 0x7d) *(undefined1 *)0x2264 = 2; // line 10894-95
    else if (byte == 0x6e) *(undefined1 *)0x2265 = 2; // line 10897-98
    else if (byte == 0x7c) *(undefined1 *)0x2264 = 3; // line 10900-01
    else if (byte == 0x6f) *(undefined1 *)0x2265 = 3; // line 10903-04
    else { *(undefined1 *)0x2278 = 1; *(undefined1 *)0xad2 = 0; } // line 10907-08
} else { // byte 0x20–0x2f: parameterized ESC
    // lines 10911-10920: call string parsers, set state 4
    FUN_2ba9_400c(0xad2, DS);          // line 10914
    FUN_2ba9_4128(byte);               // line 10917
    FUN_2ba9_4026(0xff, 0xad2, DS, ...); // line 10919
    *(undefined1 *)0x2278 = 4;         // line 10920: → state 4
}
```

### State 3 (ST_TRANS) — `cVar1 == 3` (line 10924)

```c
if (byte < 0x30 || (byte > 0x39 && byte != 0x3b)) { // line 10925
    *(undefined1 *)0x2278 = 1;        // line 10926: → state 1
    if (*(char *)0x125c == '\0') {    // line 10927: if output enabled
        // Handle cursor/scroll commands: 0x41/0x66=scroll, 0x41=up, 0x42=down,
        // 0x43=right, 0x44=left, 0x4a=FF, 0x4b=CR, 0x73=save, 0x75=restore,
        // 0x6d=mode params (lines 10928-11068)
    }
} else {
    // Digit or semicolon: accumulate into buffer at DS:ad2 (lines 10997-11066)
    // Calls FUN_10fd_10e0() to parse number
}
```

### State 4 (ST_PARAM) — `cVar1 == 4` (line 11093)

```c
*(undefined1 *)0x2278 = 1;            // line 11094: always returns to state 1
if (byte < 0x20 || byte > 0x2f) {     // line 11095: not a parameter byte
    if (byte == 0x41 && *(char *)0xad3 == '%') { // line 11096-97: ESC % A
        FUN_10fd_0ddd(); *(undefined1 *)0xad2 = 0; // line 11098-99
    } else if (byte == 0x46) {        // line 11102: ESC F
        *(undefined1 *)0xad2 = 0;     // line 11103
    } else if (byte in {0x42,0x7c,0x57,0x7d,0x7a,0x7b}) { // line 11105-24
        // Designate G0–G3 character sets (lines 11107-11136)
        // Sets DS:2222..DS:2225 based on DS:ad3 ( '(', ')', '*', '+' etc.)
    } else if (byte == 0x40 && *(char *)0xad3 == '%') { // line 11140-43
        FUN_10fd_1058(); *(undefined1 *)0xad2 = 0;
    } else {
        *(undefined1 *)0xad2 = 0;     // line 11147
    }
} else { // byte 0x20–0x2f: more parameters
    FUN_2ba9_400c(0xad2, DS);         // line 11153
    FUN_2ba9_4128(byte);              // line 11156
    FUN_2ba9_4026(0xff, 0xad2, DS, ...); // line 11158
    *(undefined1 *)0x2278 = 4;        // line 11159: stay in state 4
}
```

### Fallthrough (lines 11163-11202)

```c
// If *(int*)0x125a == 0 and byte not in special ranges:
//   If *(int*)0x125a == 1 or 2: handle ESC tracking for 0x1b (lines 11165-11195)
// Else: if *(int*)0x125a > 0: call FUN_10fd_284d (commit pending mode); clear 0x126c
```

---

## 2. Operand Accumulation Rule

**Buffer**: `DS:0xad2` (Pascal string: length byte at `0xad2`, data at `0xad3`...)

**Accumulation Trigger** (handler `FUN_10fd_27e1` @ `10fd:27e1`, table index 31 = `0x1f` US):

```c
if (0x1f < *(byte *)0x226a) {         // line 2594: if byte > 0x1f (printable)
    // Append byte to buffer at DS:ad2
    FUN_2ba9_400c(0xad2, DS);         // line 2597: get buffer length
    FUN_2ba9_4128(byte);              // line 2599: append byte
    FUN_2ba9_4026(0xff, 0xad2, DS, ...); // line 2601: update buffer
}
if (*(char *)0x226a == '\0' || 1 < *(byte *)0xad2) { // line 2603
    // Terminator: byte == 0 OR buffer length > 1
    FUN_10fd_0893();                  // line 2604: process operand
    *(undefined1 *)0x226b = 0;        // line 2605: text_mode = 0
    *(undefined2 *)0x2240 = 7;        // line 2606: char_width = 7
    *(undefined1 *)0x2266 = 0;        // line 2607: current_opcode = 0
    *(undefined1 *)0xad2 = 0;         // line 2608: clear buffer
}
```

**Parsing** (`FUN_10fd_10e0` @ `10fd:10e0`):
- Called from state 3 for digits/semicolon, and from state 4 for parameters.
- Reads buffer `DS:ad2`, converts to integer via `FUN_2ba9_4438` (atoi-like).
- Returns 16-bit value in `AX` (sign handled by parser; negative not directly supported in NAPLPS operands).
- Multiple calls to `FUN_10fd_10e0` consume successive numbers from the buffer.

**Globals holding partial value**:
- `DS:0xad2` — buffer (length + data)
- `DS:0x226a` — current byte being accumulated
- `DS:0x226b` — text sub-mode (0=normal, 1=proportional, 2=rectangle fill)
- `DS:0x2240` — current character width (set to 7 on operand commit)

---

## 3. Dispatch Selection

> Rewritten after the tables were re-read from the binary (`tools/gen_tables.py`). The earlier
> version of this section gave T1 64 entries and T2–T4 128, and it put the second ESC table at
> `0xbafc`. All three were wrong, and the C tables were truncated to match.

### Opcode formation

`opcode = attr*32 + (byte & 0x1f)`, `attr` 0–7, so opcodes span 0–255:

| attr | Byte class | Opcodes | Set |
|---|---|---|---|
| 0 | `0x00–0x1f` | 0–31 | C0 |
| 1 | `0x80–0x9f`, or `ESC 0x40–0x5f` | 32–63 | C1 |
| `DS:2222[sel]` | `0x20–0x7f` (GL, `sel = 2280` if a single shift is pending, else `2265`) or `0xa0–0xff` (GR, `sel = 2264`) | 64–255 | G0–G3 as designated: 2 ASCII, 3 supplementary, 4 PDI, 5 mosaic, 6 macro, 7 DRCS |

`(byte & 0x60) == 0` is true for `0x00–0x1f` **and `0x80–0x9f`** (the earlier comment said
`0x40–0x5f`, which is wrong). `attr` with bit 1 set (2, 3, 6, 7) is a character set and goes to T2.

### The six tables

Each table is a run of 7-byte entries that the interpreter **jumps** into (`JMP AX` with
`AX = base + opcode*7`). An entry is either `push bp; call handler; jmp continuation` or a bare
`jmp` to inline code inside `FUN_10fd_9d9f`.

| Table | Base | Ghidra constant | Entries | Continuation | Role |
|---|---|---|---|---|---|
| T1 | `10fd:a000` | `-0x6000` | 226 | `a730` | **finish** the pending opcode (called with `226a = 0`) |
| T2 | `10fd:a767` | `-0x5899` | 205 | `ad7f` | **character**: `opcode = attr << 5`, char in `226a` |
| T3 | `10fd:adc0` | `-0x5240` | 205 | `b3d8` | **start** a new opcode, `226a = 1` |
| T4 | `10fd:b3f2` | `-0x4c0e` | 205 | `ba0a` | **operand** byte for the pending opcode |
| E1 | `10fd:c233` | `-0x3dcd` | 205 | `c84b` | start a C1 opcode from `ESC 0x40–0x5f` (twin of T3) |
| E2 | `10fd:baec` | `-0x4514` | 226 | `c206` | finish the pending opcode on the ESC path (twin of T1) |

Inline targets reached by bare `jmp`:

| Target | Reached from | What it does |
|---|---|---|
| `a62e` (E2: `c11a`) | T1/E2[64] | an ASCII run ends: `if (2275 <= 1) { R2294 = R0082 * (225e - 2246) / 225e; R22be = R228e; R22c4 = R2294 }; 2266 = 0` |
| `a6b6` (E2: `c18c`) | T1/E2[132–139,144–147,153,154,156,157], and the continuation of T1/E2[148–151] | a PDI command ends: `if (2275 == 0 \|\| 2275 == 2) { 223e = round(R228e * 225c); 2246 = 225e - round(R2294 * R22ca) }; 2266 = 0; ad2 = 0` |
| `b3d8` / `c84b` (the continuation) | T3/E1[128–152,154–159] | nothing: starting a PDI command has no effect, the opcode stays pending |

Every start call (T3, and E1 on the ESC path) runs with `226a = 1`, not the command byte: the
interpreter sets `2266` from the byte and then `226a = 1`. Handlers that take operands rely on
this: REPEAT, APS and NSR ignore a 1, and DEFP…DEFDRCS close an open definition on it.

`R` is a 6-byte Turbo Pascal Real. The arithmetic is x87 code run through the emulator interrupts
(`INT 34h–3Dh`); see `handlers.md`.

Continuations:

- `ad7f`, `b3d8`, `ba0a`, `c84b`: return from the interpreter for this byte.
- `a730` (after T1): `226a = 2269` (the saved byte), then dispatch it **with the same `attr`**:
  T2 if `attr & 2`, else T3 if no opcode is pending, else T4. The attribute lookup is not
  repeated, so a pending single shift (`2280`) is not consumed twice.
- `c206` (after E2): `226a = 2269; 2266 = 226a + 0x20; 226a = 1;` then E1. The saved ESC byte
  always starts a new C1 opcode.

### Dispatch logic (state 1, output enabled), lines 10789–10843

```c
226a = byte;
if ((byte & 0x60) == 0)        attr = (byte & 0x80) != 0;          // C0 = 0, C1 = 1
else if ((byte & 0x80) == 0)   attr = 2222[2280 ? 2280 : 2265], 2280 = 0;   // GL
else                           attr = 2222[2264];                    // GR
226a = byte & 0x7f;

if (2266 != 0 && ((2266 >> 5) != attr || (byte & 0x40) == 0)) {
    // APS (0x1c) and NSR, DEFP..REPEAT (0x1f..0x26) take any byte 0x1f..0x80 as an operand
    if ((2266 != 0x1c && (2266 < 0x1f || 2266 > 0x26)) || byte < 0x1f || byte > 0x80) {
        2269 = 226a; 226a = 0;
        goto T1[2266];                 // finish; continuation a730 re-dispatches 2269
    }
    attr = 0;
}
if (attr & 2)        { 2266 = attr << 5;                    goto T2[2266]; }
if (2266 == 0)       { 2266 = attr*32 + (byte & 0x1f); 226a = 1; goto T3[2266]; }
goto T4[2266];
```

### Dispatch logic (state 2, `ESC 0x40–0x5f`), lines 10869–10888

```c
226a = byte - 0x40; attr = 1;
if (2266 == 0 || (2266 % 32 == 1 && (226a & 0x40))) {
    2266 = 226a + 0x20; 226a = 1; goto E1[2266];
}
2269 = 226a; 226a = 0; goto E2[2266];    // continuation c206 starts 2269 via E1
```

(`226a & 0x40` is always 0 after the subtraction, so the second clause never fires.)

### Handlers own `DS:2266`

No continuation clears the pending opcode. A handler clears `2266` when its command is complete,
and otherwise leaves it set so the next bytes reach T4. Until this rewrite, the C port's
`dispatch_handler()` forced `current_opcode = 0` after every call. That meant no multi-byte command
ever reached T4 or T1, which was the actual cause of the "T4 continuation is broken" defect.

## 4. Designator table at DS:0x2222

Four bytes, one per G-set (G0–G3), each holding the `attr` value of the set designated there:
2 ASCII, 3 supplementary, 4 PDI, 5 mosaic, 6 macro, 7 DRCS. The interpreter indexes it with
`2265` (GL), `2264` (GR) or `2280` (single shift).

Runtime initialisation (from earlier notes, not re-checked): `2222 = 2, 2223 = 4, 2224 = 3,
2225 = 5`. That is G0 ASCII, G1 PDI, G2 supplementary and G3 mosaic, the NAPLPS defaults.

`ESC ( ) * +` (or `- . /`) followed by `B`, `|`, `W`, `}`, `z` or `{` writes 2, 3, 4, 5, 6 or 7 into
`2222`, `2223`, `2224` or `2225` (state 4, lines 11105–11136).

Shift state:

| Code | Handler / place | Effect |
|---|---|---|
| SI (0x0f) | `2548` | `2265 = 0`: G0 into GL |
| SO (0x0e) | `2537` | `2265 = 1`: G1 (PDI) into GL |
| SS2 (0x19) / SS3 (0x1d) | `2559` / `26b3` | `2280 = 2` / `3` for one character |
| `ESC n` / `ESC o` | state 2 | `2265 = 2` / `3` (LS2 / LS3) |
| `ESC ~` / `ESC }` / `ESC \|` | state 2 | `2264 = 1` / `2` / `3` (LS1R / LS2R / LS3R) |

The earlier version of this section dumped 256 bytes at file offset `0x39b2` as the "initial table".
Those bytes are x86 code (`c7 06 …` = `mov word [..], imm`), so the data-segment file-offset formula
it used is wrong. The globals live in the data segment and are set at run time.

---

## 5. 7-bit vs 8-bit Input Path

### 7-bit Padded (e.g., `test.nap` starts with `1b 25 41` = `ESC % A`)

| Sequence | State Path | Action |
|----------|------------|--------|
| `1b` (ESC) | 1 → 2 | Enter ESC state |
| `25` (`%`) | 2 → 4 | Parameterized ESC (0x20–0x2f) |
| `41` (`A`) | 4 → 1 | State 4: `ESC % A` → `FUN_10fd_0ddd()` (line 11098), selects 7-bit mode, clears buffer |
| Subsequent bytes | 1 | All bytes < 0x80; high-bit test at line 10792 always false; `attr_bit2` from table |

### 8-bit (high-bit bytes, ~94–99 % of the stream)

| Byte | Path |
|------|------|
| `0x80–0x9f` | `attr = 1`, C1 opcode `32 + (byte & 0x1f)` |
| `0xa0–0xff` | GR: `attr = 2222[2264]`; with the default `2264 = 1` that is G1 = PDI |
| `0x20–0x7f` | GL: `attr = 2222[2265]` (or `2280`) |
| `ESC [` | state 3, the ANSI-style CSI parser (digits and `;`, then a final byte) |

State 3 is reached **only** through `ESC [`. The earlier claim that high-bit bytes go through
state 3 "after a -0x40 translation" was wrong: the only `-0x40` is the `ESC 0x40–0x5f` → C1 path
in state 2.

---

## 6. Re-dispatch / Byte Consumption Rules

| Situation | Code Location | Action |
|-----------|---------------|--------|
| Opcode set, byte does not continue it | Lines 10807–10818 | `2269 = 226a; 226a = 0; goto T1[opcode]`; the continuation `a730` then dispatches `2269` with the same `attr` **in the same call** |
| `ESC 0x40–0x5f`, no opcode pending | Lines 10872–10880 | `opcode = byte - 0x40 + 0x20; 226a = 1; goto E1[opcode]` |
| `ESC 0x40–0x5f`, opcode pending | Lines 10882–10888 | `2269 = byte - 0x40; 226a = 0; goto E2[opcode]`; continuation `c206` starts `2269 + 0x20` through E1 |
| State 2, parameterized ESC (0x20–0x2f) | Lines 10911–10920 | Parse into buffer, set state 4, **byte consumed** |
| State 3, digit/`;` | Lines 10997–11066 | Accumulate in buffer, **byte consumed** |
| State 4, parameter byte (0x20–0x2f) | Lines 11150–11159 | Parse into buffer, **stay in state 4**, byte consumed |
| State 4, final byte | Lines 11095–11148 | Process designation, **byte consumed**, state → 1 |

The earlier note that "the caller must reinvoke the interpreter to process the saved byte" was
wrong. The T1/E2 continuations re-dispatch it themselves. The C port does the same inline after
the finish call, without recomputing `attr` (it used to `i--` and re-run the whole byte, which
looked up the attribute a second time).

---

## 7. Globals Summary (DS-relative)

| Address | Name | Role |
|---------|------|------|
| 0x2222 | `designators[4]` | attr value of the set designated as G0–G3 (§4) |
| 0x2264 | `attr_sel_1` | GR shift state: which G-set bytes `0xa0–0xff` use |
| 0x2265 | `attr_sel_2` | GL shift state: which G-set bytes `0x20–0x7f` use (SI = 0, SO = 1) |
| 0x2266 | `current_opcode` | Active opcode (0 = none) |
| 0x2269 | `saved_byte` | Byte held for re-dispatch |
| 0x226a | `current_byte` | Current byte being processed (7-bit) |
| 0x226b | `text_mode` | 0=normal, 1=proportional, 2=rect fill |
| 0x2278 | `interp_state` | 1 = normal, 2 = after ESC, 3 = CSI (`ESC [`), 4 = parameterized ESC |
| 0x2279 | `prop_inc` | Proportional spacing increment |
| 0x227a | `prop_base` | Proportional spacing base |
| 0x227b/227c | `saved_cursor` | Save/restore cursor (state 3, 0x73/0x75) |
| 0x2280 | `temp_attr_sel` | Single shift (SS2 = 2, SS3 = 3), cleared after one character |
| 0xad2 | `operand_buf` | Pascal string buffer for multi-byte operands |
| 0x125a | `definition_mode` | Macro/DRCS definition in progress: 1 DEFP, 2 DEFM, 3 DEFRM, 4 DEFT, 5 DEFDRCS |
| 0x125c | `output_enabled` | Non-zero = suppress output (statistics mode) |
| 0x126c | `esc_pending` | Tracks ESC for double-ESC handling |

---

## 8. Divergences Found & Fixed (Task D Log)

### 8.1 State Machine Structure (FIXED)
**Original C code**: Four-state machine (ST_NORMAL=1, ST_ESC=2, ST_TRANS=3, ST_PARAM=4) with complex transitions.
**Initial C implementation**: Only three states (1, 2, 3), missing ST_PARAM (state 4). ESC parameterized sequences (0x20-0x2f) were not handled.
**Fix**: Added ST_PARAM state with proper entry from ST_ESC on bytes 0x20-0x2f, and exit on final byte. Implemented ESC % A (7-bit mode select), ESC F, and ESC ( ) * + - . / for G0-G3 character set designation (lines 11093-11160 in decompilation).

### 8.2 Attribute Table Lookup (FIXED)
**Original C code**: Three selector registers (DS:2264=attr_sel_1, DS:2265=attr_sel_2, DS:2280=temp_attr_sel) indexing into 256-byte table at DS:2222. Selection logic:
- C0/GL (byte & 0x60 == 0): attr = (byte & 0x80) ? 1 : 0
- SDS 7-bit (byte & 0x80 == 0): attr = table[attr_sel_2] or table[temp_attr_sel]
- SDS 8-bit (else): attr = table[attr_sel_1]
**Initial C implementation**: Simplified attr calculation, missing temp_attr_sel and incorrect 7-bit SDS handling.
**Fix**: Implemented exact three-way selection with temp_attr_sel clearing after use (lines 10791-10805).

### 8.3 Re-dispatch Mechanism (FIXED)
**Original C code**: When opcode already set and (attr mismatch OR not continuation byte), saves current byte to DS:2269, clears DS:226a, calls T1[opcode] with byte=0, returns. Caller reinvokes interpreter to process saved byte (lines 10807-10818).
**Initial C implementation**: No re-dispatch; each byte processed once.
**Fix**: Implemented re-dispatch with saved_byte, i-- to reprocess byte, and handler call with byte=0 (lines 410-428 in naplps.c).

### 8.4 Operand Accumulation (PARTIALLY FIXED)
**Original C code**: Buffer at DS:0xad2 (Pascal string). Handler 0x1F (US) appends bytes > 0x1F. Terminates on byte==0 or buffer len>1, calls FUN_10fd_0893 to parse via FUN_10fd_10e0 (atoi-like).
**Initial C implementation**: Simple 3-byte buffer, no proper termination logic.
**Fix**: Implemented Pascal-string buffer with append/parse, termination on 0 or len>1, calls operand_buf_parse_int (atoi).

### 8.5 7-bit vs 8-bit Input Path (FIXED)
**Original C code**: 
- 7-bit: ESC % A → state 4 → FUN_10fd_0ddd() → 7-bit mode
- 8-bit: High-bit byte in state 1 → attr=1, byte&=0x7f, attr from attr_sel_1 table
- State 3 (translated): Entered via ESC [ or high-bit path; parses digits/`;` for CSI parameters
**Initial C implementation**: 8-bit path did byte-=0x40 and went to state 3, missing proper attr_sel_1 lookup.
**Fix**: Implemented exact 7-bit/8-bit divergence at line 10791-10805.

### 8.6 Dispatch tables (CORRECTED)

The two subsections that stood here argued that T1 has a "logical size" of 64 and T2–T4 of 128,
and that entries 128–204 were "artifacts" pointing at error handlers. That is wrong. Opcodes
128–159 are the PDI set (attr 4) and 160–225 the mosaic and macro sets, and the binary has
well-formed entries for all of them (§3). The C tables were generated with those truncated
sizes: `get_handler()` returned NULL for every T1 opcode ≥ 64, and the old generator filled T3
128+ with T2's tail, so the PDI handlers ran on the first byte of each command instead of on its
operands. `tools/gen_tables.py` now reads all six tables from the EXE.

### 8.7 Handler mapping (CORRECTED)

See `handlers.md`, rewritten from the regenerated tables. The 128–159 handlers are the NAPLPS
PDI commands (RESET, DOMAIN, TEXT, TEXTURE, POINT, LINE, ARC, RECT, POLY, FIELD, INCR, SET COLOR,
WAIT, SELECT COLOR, BLINK), not bitmap variants. 77 distinct handlers are called from the tables
(not 70). Seven were missing from the old list: `7483 7894 7dd0 82e6` (POLY finish), `9572` (INCR
POLY finish), `8adb` (INCR POINT start) and `9d93`.

### 8.7.1 SO/SI shifted the wrong selector (FIXED)

`2537` (SO) and `2548` (SI) set `DS:2265`, the GL selector. The C port set `attr_sel_1` (`DS:2264`,
GR), so in every 7-bit file the PDI bytes after SO were dispatched as ASCII characters. Fixing it
moved the corpus mean from 73.80 % to 72.79 %. SONG went 6.73 → 3.57 %, STAR 20.69 → 14.23 % and
SANTA 33.55 → 28.81 %, with colour counts moving toward the references.


### 8.8 Partial-Frame Oracle Results
**LION.NAP**: Captured 182 partial frames at 2400 baud (0.5s intervals). CSV written to refs_partial/LION.csv (no longer checked in; regenerate with `tools/grab_partial.py`).
**ZEBRAS.NAP**: Captured 183 partial frames at 9600 baud. CSV written to refs_partial/ZEBRAS.csv (likewise).
**Verification**: At byte count 1000 (est_bytes=960, t=4.0s), diff=31.97%. At byte count 5000 (est_bytes=4899, t=20.4s), diff=31.97%. No byte count below 10% diff found for LION in captured samples.
**Trace Analysis**: --trace output shows correct state transitions and opcode selection for first 50 bytes. Divergence in handler execution (wrong handler for graphics opcodes) causes blank/partial output.

---
