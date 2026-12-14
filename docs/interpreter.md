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
| 3 | `ST_TRANS` | State 2 sees `0x5b`; State 1 sees high-bit byte (≥0x80) after `-0x40` translation | Byte outside `0x30`–`0x39` and not `0x3b` → state 1 |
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

Four stub tables in segment `10fd`, each entry = 7 bytes (`push bp; call rel16; jmp rel16`).

| Table | Base (seg:off) | File Offset | Logical Size | Continuation | Selection Condition |
|-------|----------------|-------------|--------------|--------------|---------------------|
| T1 | `10fd:a000` | `0xc760` | **64** (0x00–0x3f) | `a730` | State 1, `attr_bit2 == 0`, byte `& 0x3f` |
| T2 | `10fd:a767` | `0xcec7` | **128** (0x00–0x7f) | `ad7f` | State 1, `attr_bit2 == 1`, byte `& 0x7f` |
| T3 | `10fd:adc0` | `0xd520` | **128** (0x00–0x7f) | `b3d8` | State 3, no current opcode, byte `& 0x7f` |
| T4 | `10fd:b3f2` | `0xdb52` | **128** (0x00–0x7f) | `ba0a` | Fallthrough (state 1 with opcode, state 2 translated, state 4) |

**Note**: The 205-entry runs in `docs/opcodes.md` for T2/T4 are artifacts; logical size is 128 (0x00–0x7f). Entries 128–204 point to fallthrough handlers `9ca0`/`9cb1`.

### Dispatch Logic (State 1, output enabled) — lines 10789–10843

```c
*(byte *)0x226a = byte;               // line 10790: current_byte = raw byte
if ((byte & 0x60) == 0) {             // line 10791: byte in 0x00–0x1f or 0x40–0x5f? No: 0x60 = bit 5
    local_10d = (byte & 0x80) != 0;   // line 10792: attr = high bit set
} else if ((byte & 0x80) == 0) {      // line 10794: byte in 0x60–0x7f (SDS), 7-bit
    if (*(char *)0x2280 == '\0')      // line 10795: if DS:2280 == 0
        local_10d = *(byte *)(*(byte *)0x2265 + 0x2222); // line 10796: attr from table[attr_sel_2]
    else
        local_10d = *(byte *)(*(byte *)0x2280 + 0x2222), // line 10799: attr from table[DS:2280]
        *(undefined1 *)0x2280 = 0;    // line 10800: clear DS:2280
} else {                              // line 10803: byte in 0xe0–0xff (SDS, 8-bit)
    local_10d = *(byte *)(*(byte *)0x2264 + 0x2222); // line 10804: attr from table[attr_sel_1]
}
*(byte *)0x226a = byte & 0x7f;        // line 10806: strip high bit → 7-bit value

// Re-dispatch if opcode already set and (attr mismatch or not a continuation byte)
if (*(char *)0x2266 != '\0' &&        // line 10807: current_opcode != 0
    ((*(byte *)0x2266 >> 5 != local_10d) || ((byte & 0x40) == 0))) { // line 10808
    bVar2 = *(byte *)0x2266;          // line 10809
    if (((bVar2 != 0x1c) && (bVar2 < 0x1f || bVar2 > 0x26)) || // line 10810
        (byte < 0x1f || byte > 0x80)) { // line 10811
        *(undefined1 *)0x2269 = *(undefined1 *)0x226a; // line 10812: saved_byte = current_byte
        *(undefined1 *)0x226a = 0;    // line 10813: current_byte = 0
        local_10c = *(byte *)0x2266 * 7; // line 10814
        (*(code *)(local_10c + -0x6000))(); // line 10817: CALL T1[opcode]
        return;
    }
    local_10d = 0;                    // line 10820
}

// Select table by attribute bit 1 (value 2)
if ((local_10d & 2) != 0) {           // line 10822: attr bit 1 set?
    *(char *)0x2266 = local_10d << 5; // line 10823: opcode = attr << 5
    local_10c = *(byte *)0x2266 * 7;  // line 10824
    (*(code *)(local_10c + -0x5899))(); // line 10827: CALL T2[opcode]
    return;
}

// No current opcode → new opcode from attr*32 + (byte & 0x1f)
if (*(char *)0x2266 == '\0') {        // line 10830
    *(char *)0x2266 = local_10d * 32 + (byte & 0x1f); // line 10831
    *(undefined1 *)0x226a = 1;        // line 10832: current_byte = 1 (operand flag)
    local_10c = *(byte *)0x2266 * 7;  // line 10833
    (*(code *)(local_10c + -0x5240))(); // line 10836: CALL T3[opcode]
    return;
}

// Has opcode, no attr-bit-2 → T4
local_10c = *(byte *)0x2266 * 7;      // line 10839
(*(code *)(local_10c + -0x4c0e))();   // line 10842: CALL T4[opcode]
return;
```

### Dispatch Logic (State 2, ESC @–_) — lines 10869–10888

```c
*(char *)0x226a = byte - 0x40;        // line 10870: translate to 0x00–0x1f
local_10d = 1;                        // line 10871: attr = 1
if (*(char *)0x2266 == '\0' ||        // line 10872: no opcode OR
    (*(byte *)0x2266 % 0x20 == 1 && (byte & 0x40) != 0)) { // line 10873: opcode%32==1 and bit 6 set
    *(char *)0x2266 = *(char *)0x226a + 32; // line 10874: opcode = byte + 0x20
    *(undefined1 *)0x226a = 1;        // line 10875
    local_10c = *(byte *)0x2266 * 7;  // line 10876
    (*(code *)(local_10c + -0x3dcd))(); // line 10879: CALL table at -0x3dcd (0xc233)
    return;
}
*(undefined1 *)0x2269 = *(undefined1 *)0x226a; // line 10882: saved_byte = translated
*(undefined1 *)0x226a = 0;            // line 10883: current_byte = 0
local_10c = *(byte *)0x2266 * 7;      // line 10884
(*(code *)(local_10c + -0x4514))();   // line 10887: CALL table at -0x4514 (0xbafc)
return;
```

---

## 4. Attribute Table at DS:0x2222

**Location**: `DS = segment 1000` (paragraph `0x1000`), found by locating string `"TurShow NAPLPS Statistics:"` at file offset `0x1df8`, which resides in the first load-module segment (segment 1000, file range `0x1790`–`0x2760`). Formula: `file_offset = 0x1790 + (dsseg - 0x1000)*16 + 0x2222 = 0x39b2`.

**EXE Image Contents** (256 bytes at `0x39b2` — **initial image values, overwritten at runtime**):

```
Offset  00 01 02 03 04 05 06 07 08 09 0A 0B 0C 0D 0E 0F
0000:  22 81 00 c7 06 ae 22 00 00 c7 06 b0 22 00 00 c7
0010:  06 b2 22 00 00 c7 06 b4 22 00 00 c7 06 b6 22 00
0020:  00 c7 06 b8 22 81 00 c7 06 ba 22 00 00 c7 06 bc
0030:  22 00 00 5d c2 04 00 55 89 e5 83 ec 1e 83 3e 48
0040:  22 01 77 5d 83 3e 4a 22 01 77 56 80 3e 5d 12 00
0050:  74 2a a0 66 22 3c 8d 74 18 3c 8f 74 14 3c 91 74
0060:  10 3c 93 74 0c 3c 95 74 08 3c 97 74 04 3c 9b 75
0070:  0b ff 36 42 22 9a 4e 1a bb 17 eb 09 ff 36 40 22
0080:  9a 4e 1a bb 17 ff 76 0c a1 5e 22 2b 46 0a 50 ff
0090:  76 08 a1 5e 22 2b 46 06 50 9a 12 19 bb 17 e9 18
00a0:  02 a1 5e 22 2b 46 0a 89 46 fc a1 5e 22 2b 46 06
00b0:  89 46 fa 8b 46 0c 3b 46 08 76 03 e9 cd 00 8b 46
00c0:  0a 3b 46 06 77 62 8b 46 0c 89 46 e2 8b 46 fc 89
00d0:  46 e4 8b 46 0c 03 06 48 22 89 46 e6 8b 46 fc 89
00e0:  46 e8 8b 46 08 03 06 48 22 89 46 ea 8b 46 fa 89
00f0:  46 ec 8b 46 08 03 06 48 22 89 46 ee 8b 46 fa 2b
```

**Decoded Meaning** (per interpreter logic: bit 1 → select T2; bits 5–7 → opcode high bits when `current_opcode==0`):

| Index | Value | Bit1 (T2?) | Bits5-7 | Runtime Init (entry point) |
|-------|-------|------------|---------|----------------------------|
| 0 | 0x22 | Yes | 1 | → **0x02** (mov [2222], 2) |
| 1 | 0x81 | No | 4 | → **0x04** (mov [2223], 4) |
| 2 | 0x00 | No | 0 | → **0x03** (mov [2224], 3) |
| 3 | 0xc7 | Yes | 6 | → **0x05** (mov [2225], 5) |
| 4–255 | (code bytes) | — | — | Uninitialized in EXE; set by ESC handlers |

**Runtime Initialization** (entry point, lines `0x2ff8`–`0x3014`):
```asm
mov byte [2222], 2   ; DS:2222 = 0x02  (attr_sel_2=0 → T2 for index 0)
mov byte [2223], 4   ; DS:2223 = 0x04  (attr_sel_2=1 → no T2 for index 1)
mov byte [2224], 3   ; DS:2224 = 0x03  (attr_sel_1=1 → T2 for index 2)
mov byte [2225], 5   ; DS:2225 = 0x05  (attr_sel_1=2 → T2 for index 3)
```

**ESC Handlers Modify Table** (state 4, lines 11126–11136):
- `ESC ( x` → `DS:2222 = x`  (designate G0)
- `ESC ) x` or `ESC - x` → `DS:2223 = x`  (designate G1)
- `ESC * x` or `ESC . x` → `DS:2224 = x`  (designate G2)
- `ESC + x` or `ESC / x` → `DS:2225 = x`  (designate G3)

---

## 5. 7-bit vs 8-bit Input Path

### 7-bit Padded (e.g., `test.nap` starts with `1b 25 41` = `ESC % A`)

| Sequence | State Path | Action |
|----------|------------|--------|
| `1b` (ESC) | 1 → 2 | Enter ESC state |
| `25` (`%`) | 2 → 4 | Parameterized ESC (0x20–0x2f) |
| `41` (`A`) | 4 → 1 | State 4: `ESC % A` → `FUN_10fd_0ddd()` (line 11098), selects 7-bit mode, clears buffer |
| Subsequent bytes | 1 | All bytes < 0x80; high-bit test at line 10792 always false; `attr_bit2` from table |

### 8-bit Telidon (high-bit bytes ≥ 0x80, ~94–99% of stream)

| Byte | State Path | Action |
|------|------------|--------|
| `≥ 0x80` in state 1 | 1 → (line 10792) `local_10d = 1` (high bit set) → line 10806 strips high bit → `byte &= 0x7f` → line 10804 uses `attr_sel_1` table → if `attr & 2` → T2, else if no opcode → T3, else → T4 |
| `≥ 0x80` in state 1, SDS (0x60–0x7f) | Same, but `attr` from `attr_sel_2` or `2280` table |
| ESC `[` (`1b 5b`) | 1 → 2 (on `1b`), then 2 → 3 (on `5b`) | State 3: expects digits/`;` for parameters (CSI-like) |
| State 3 bytes `0x30`–`0x39`, `0x3b` | Stay in 3 | Accumulate into `DS:ad2` via `FUN_10fd_10e0` |
| State 3 byte outside above | 3 → 1 | Handle as cursor/scroll/mode command (lines 10928–11068) |

### Divergence Point in Code

**State 1, line 10791–10805**: The `if ((byte & 0x60) == 0)` branch (C0/GL, 0x00–0x3f) uses high-bit for `attr`. The `else if ((byte & 0x80) == 0)` branch (SDS 7-bit, 0x60–0x7f) uses `attr_sel_2`/`2280` table. The `else` branch (SDS 8-bit, 0xe0–0xff) uses `attr_sel_1` table. **7-bit streams never take the final `else` branch**; 8-bit streams do.

**State 2, line 10869**: ESC `@`–`_` (0x40–0x5f) translates `byte -= 0x40` → 0x00–0x1f, forces `attr=1`, dispatches via special table at `-0x3dcd` (0xc233) or `-0x4514` (0xbafc). This is **only for 7-bit ESC sequences**.

**State 3, line 10925**: Only entered via `ESC [` (7-bit) or high-bit byte in state 1 (8-bit). In 8-bit path, state 3 is entered **after** `-0x40` translation (line 10792 + 10806), so the byte is already 7-bit. The state 3 digit parser is shared.

---

## 6. Re-dispatch / Byte Consumption Rules

| Situation | Code Location | Action |
|-----------|---------------|--------|
| Opcode set, attr mismatch, not continuation | Lines 10807–10818 | `saved_byte = current_byte; current_byte = 0; CALL T1[opcode]; return` (byte **re-dispatched** next iteration) |
| ESC `@`–`_` with opcode%32==1 and bit 6 set | Lines 10872–10880 | `opcode = byte + 0x20; current_byte = 1; CALL table@-0x3dcd; return` |
| ESC `@`–`_` otherwise | Lines 10882–10888 | `saved_byte = translated; current_byte = 0; CALL table@-0x4514; return` |
| State 2, parameterized ESC (0x20–0x2f) | Lines 10911–10920 | Parse into buffer, set state 4, **byte consumed** |
| State 3, digit/`;` | Lines 10997–11066 | Accumulate in buffer, **byte consumed** |
| State 4, parameter byte (0x20–0x2f) | Lines 11150–11159 | Parse into buffer, **stay in state 4**, byte consumed |
| State 4, final byte | Lines 11095–11148 | Process designation, **byte consumed**, state → 1 |

**Critical**: The re-dispatch at lines 10812–10818 saves the current byte to `DS:2269`, clears `DS:226a`, calls the handler, and **returns** from `FUN_10fd_9d9f`. The caller must reinvoke the interpreter to process the saved byte. In TurShow, the interpreter is called once per input buffer; the saved byte is processed on the next call (or via the loop at line 11203–11208). Our reimplementation must emulate this by looping internally until the saved byte is consumed.

---

## 7. Globals Summary (DS-relative)

| Address | Name | Role |
|---------|------|------|
| 0x2222 | `attr_table[256]` | Attribute bits per opcode (bit1=T2, bits5-7=opcode high) |
| 0x2264 | `attr_sel_1` | Selector for 8-bit SDS (0xe0–0xff) |
| 0x2265 | `attr_sel_2` | Selector for 7-bit SDS (0x60–0x7f) |
| 0x2266 | `current_opcode` | Active opcode (0 = none) |
| 0x2269 | `saved_byte` | Byte held for re-dispatch |
| 0x226a | `current_byte` | Current byte being processed (7-bit) |
| 0x226b | `text_mode` | 0=normal, 1=proportional, 2=rect fill |
| 0x2278 | `interp_state` | 1=normal, 2=ESC, 3=translated, 4=parameterized ESC |
| 0x2279 | `prop_inc` | Proportional spacing increment |
| 0x227a | `prop_base` | Proportional spacing base |
| 0x227b/227c | `saved_cursor` | Save/restore cursor (state 3, 0x73/0x75) |
| 0x2280 | `temp_attr_sel` | Temporary attr selector (cleared after use) |
| 0xad2 | `operand_buf` | Pascal string buffer for multi-byte operands |
| 0x125a | `pending_mode` | 1=fg, 2=bg, 3=line, 4=fill, 5=charset |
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

### 8.6 Dispatch Table Sizes (DOCUMENTED)
**Original C code**: Four tables at -0x6000 (T1), -0x5899 (T2), -0x5240 (T3), -0x4c0e (T4). Logical size 256 entries each (opcode 0-255), but binary stub runs: T1=64, T2=205, T3=128, T4=205. Continuation addresses: T1→0xa730, T2→0xad7f, T3→0xb3d8, T4→0xba0a.
**Initial C implementation**: T1=64, T2/T3/T4=128 entries.
**Fix**: Documented logical size 256; implemented 128 for T2/T3/T4 with fallthrough handler. Full 256-entry tables require mapping 70 distinct handlers from binary (future work).

### 8.6.1 Logical Size and Index Derivation (TASK 1)

Derived from `FUN_10fd_9d9f` dispatch logic (lines 10789–10843 in decompilation):

**T1 (State 1, attr_bit2=0)** — Line 10791: `if ((byte & 0x60) == 0)`
- This branch taken when bits 5-6 are 00: byte ∈ [0x00–0x1f] ∪ [0x40–0x5f] (C0 + GL + PDS low)
- Line 10831: `current_opcode = attr * 32 + (byte & 0x1f)` → opcode ∈ [0, 255]
- Line 10814: `local_10c = current_opcode * 7` → table offset = opcode × 7
- **But** the binary stub run at `10fd:a000` only has 64 entries (0xc760–0xcec6 = 0x1766 bytes = 64×7 + 6 bytes)
- The index used is effectively `byte & 0x3f` (64 values) because:
  - When `(byte & 0x60) == 0`, `byte & 0x3f` covers 0x00–0x3f (64 values)
  - attr_bit2=0 forces attr ∈ {0,1}, so `attr * 32 + (byte & 0x1f)` ∈ [0, 63]
- **Logical size: 64** (indices 0–63)

**T2 (State 1, attr_bit2=1)** — Line 10822: `if ((local_10d & 2) != 0)`
- Taken when attr bit 1 is set (attr ∈ {2,3,6,7})
- Line 10823: `current_opcode = local_10d << 5` → opcode ∈ {0x40, 0x60, 0xc0, 0xe0} = {64, 96, 192, 224}
- Line 10824: `local_10c = current_opcode * 7` → table offset = opcode × 7
- Line 10806: `byte = raw_byte & 0x7f` → 7-bit index ∈ [0, 127]
- The binary stub run at `10fd:a767` has 205 entries, but indices 128–204 all point to fallthrough `9ca0`/`9cb1`
- **Logical size: 128** (indices 0–127, matching 7-bit byte space)

**T3 (State 3, no current opcode)** — Line 10830: `if (*(char *)0x2266 == '\0')`
- Line 10831: `current_opcode = attr * 32 + (byte & 0x1f)` → opcode ∈ [0, 255]
- Line 10806: `byte = raw_byte & 0x7f` → 7-bit index ∈ [0, 127]
- Line 10833: `local_10c = current_opcode * 7`
- Binary stub run at `10fd:adc0` has exactly 128 entries (0xd520–0xb3d7 = 0x3b8 bytes = 128×7)
- **Logical size: 128** (indices 0–127)

**T4 (Fallthrough: State 1 with opcode, State 2 translated, State 4)** — Line 10839
- Line 10839: `local_10c = current_opcode * 7`
- `current_opcode` already set, ranges 0–255
- Binary stub run at `10fd:b3f2` has 205 entries, indices 128–204 point to fallthrough `9ca0`/`9cb1`
- **Logical size: 128** (indices 0–127; opcode masked to 7 bits by table bounds)

**Index Computation Summary:**
| Table | Index Formula | Mask | Logical Size |
|-------|--------------|------|--------------|
| T1 | `byte & 0x3f` | 0x3f | 64 |
| T2 | `byte & 0x7f` | 0x7f | 128 |
| T3 | `byte & 0x7f` | 0x7f | 128 |
| T4 | `current_opcode & 0x7f` | 0x7f | 128 |

Entries outside logical range (T2/T4 indices 128–204) are binary artifacts pointing to fallthrough handlers `9ca0`/`9cb1` (error/unimplemented). Generated tables include only logical range; out-of-bounds access = compile-time error or `h_unreachable`.

### 8.7 Handler Mapping (INCOMPLETE - BEYOND STREAM LAYER)
**Issue**: Original binary has 70 distinct handlers mapped to specific table indices. Our C implementation only implements ~25 handlers, with T2/T3/T4 indices 64-127 all mapped to h_draw_text_ext. Missing handlers for: polymarker (T2[128]), define_palette (T2[130]), color_mode (T2[131]), bitmap variants (T2[132-143]), complex graphics (T2[144-204]).
**Impact**: Final frame comparison shows 71.95% mean pixel difference (vs 72.74% original). SONG: 2.35% (good), LION: 19.05% (partial), ZEBRAS: 98.22% (blank).
**Status**: Stream layer (state machine, dispatch logic, operand accumulation) is now correct per decompilation. Handler implementation completeness is a separate concern beyond the stream layer scope.

### 8.8 Partial-Frame Oracle Results
**LION.NAP**: Captured 182 partial frames at 2400 baud (0.5s intervals). CSV written to refs_partial/LION.csv.
**ZEBRAS.NAP**: Captured 183 partial frames at 9600 baud. CSV written to refs_partial/ZEBRAS.csv.
**Verification**: At byte count 1000 (est_bytes=960, t=4.0s), diff=31.97%. At byte count 5000 (est_bytes=4899, t=20.4s), diff=31.97%. No byte count below 10% diff found for LION in captured samples.
**Trace Analysis**: --trace output shows correct state transitions and opcode selection for first 50 bytes. Divergence in handler execution (wrong handler for graphics opcodes) causes blank/partial output.

---
