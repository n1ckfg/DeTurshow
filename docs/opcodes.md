# Opcode dispatch tables

Recovered by disassembly of `TURSHOW.EXE`; every claim below was checked against the bytes
(see `tools/opcodes.json` for the machine-readable form).

## Where the dispatcher lives

The NAPLPS interpreter is `FUN_10fd_9d9f` at `10fd:9d9f` (see `docs/decomp.c`). It reads one byte at
a time and keeps its state in `DS`:

| addr | role |
|---|---|
| `DS:2278` | state: 1 = normal, 2 = after `0x1b` (ESC), 3 = after the `-0x40` translation |
| `DS:2266` | current opcode (after set/attribute resolution) |
| `DS:226a` | current byte / operand |
| `DS:2269` | saved byte |
| `DS:2264`,`DS:2265` | attribute-bit selectors |
| `DS:2222…` | per-opcode attribute bit table |

Dispatch is a computed **call into a table of 7-byte stubs**, not a table of far pointers.
Ghidra rendered the four table bases as negative constants (`-0x6000`, `-0x5899`, `-0x5240`,
`-0x4c0e`); adding `0x10000` gives the real offsets `0xa000`, `0xa767`, `0xadc0`, `0xb3f2`.

## Stub format

Every table entry is exactly 7 bytes:

```
55            push bp
e8 <rel16>    call handler        ; target = stub + 4  + rel16   (mod 0x10000, segment 10fd)
e9 <rel16>    jmp  continuation    ; target = stub + 7  + rel16
```

Example, first entry at `10fd:a000`: `55 e8 4a 81 e9 29 07` → `push bp; call 10fd:214e; jmp 10fd:a730`.

The `jmp` continuation of each table lands in a small dispatcher prologue that leads into the next
table (`0xa730`, `0xad7f`, `0xb3d8`, `0xba0a`), so the stub is a call-and-return through the handler.

## Table sizes

| table | offset | entries | continuation |
|---|---:|---:|---:|
| T1 state 1, normal byte | `0xa000` | 64 | `0xa730` |
| T2 state 1, attribute bit 2 | `0xa767` | 205 | `0xad7f` |
| T3 state 3, no opcode yet | `0xadc0` | 128 | `0xb3d8` |
| T4 default / fallthrough | `0xb3f2` | 205 | `0xba0a` |

The first seven entries of every table are identical (`0x214e`, a no-op), which is consistent with the
leading NAPLPS operand bytes being ignored in that state. Entry 8 is `0x215a`, entry 10 `0x21ee`,
entry 11 `0x22f9` in all four tables — the opcode high nibble does not select between tables, the
*state* does.

**Caveat on the entry counts.** 64/205/128/205 are the lengths of the *runs of well-formed 7-byte
stubs*, not proven logical table sizes. The tail of T2 and T4 points at `10fd:9ca0` / `10fd:9cb1`
(right before the interpreter at `10fd:9d9f`), which looks like the run spilling into a neighbouring
code block rather than another 77 real opcodes. The logical size is probably 128 for T2/T4 — it must
be confirmed from the dispatch code, not from the byte pattern.

## Open questions

- Which handler implements which NAPLPS command is **not** yet established. The handler bodies are
  small `10fd:21xx–10fd:25xx` functions that mostly call into the BGI unit (`1de6`/`2b47`); mapping
  them to `Draw`/`Set Color`/`Set Character Cell` etc. requires reading those bodies.
- 8 of the 64 T1 handlers and 79 of 205 T2 handlers are not decompiled-function starts in
  `docs/decomp.c`; they may be interior labels reached by pointer, and need a Ghidra pass that
  creates functions at those addresses before their bodies can be read.

### T1 (state 1, normal byte) — table @ `10fd:a000` (file 0x0c760), 64 entries
Stride 7 bytes. Entries resolve into decompiled functions: 57/64.
| idx | handler | decompiled name |
|---:|---|---|
| 0 | `10fd:214e` | FUN_10fd_214e |
| 1 | `10fd:214e` | FUN_10fd_214e |
| 2 | `10fd:214e` | FUN_10fd_214e |
| 3 | `10fd:214e` | FUN_10fd_214e |
| 4 | `10fd:214e` | FUN_10fd_214e |
| 5 | `10fd:214e` | FUN_10fd_214e |
| 6 | `10fd:214e` | FUN_10fd_214e |
| 7 | `10fd:215a` | FUN_10fd_215a |
| 8 | `10fd:217f` | — |
| 9 | `10fd:214e` | FUN_10fd_214e |
| 10 | `10fd:21ee` | FUN_10fd_21ee |
| 11 | `10fd:22f9` | FUN_10fd_22f9 |
| 12 | `10fd:2379` | FUN_10fd_2379 |
| 13 | `10fd:23e0` | — |
| 14 | `10fd:2537` | FUN_10fd_2537 |
| 15 | `10fd:2548` | FUN_10fd_2548 |
| 16 | `10fd:214e` | FUN_10fd_214e |
| 17 | `10fd:214e` | FUN_10fd_214e |
| 18 | `10fd:214e` | FUN_10fd_214e |
| 19 | `10fd:214e` | FUN_10fd_214e |
| 20 | `10fd:214e` | FUN_10fd_214e |
| 21 | `10fd:214e` | FUN_10fd_214e |
| 22 | `10fd:214e` | FUN_10fd_214e |
| 23 | `10fd:214e` | FUN_10fd_214e |
| 24 | `10fd:214e` | FUN_10fd_214e |
| 25 | `10fd:214e` | FUN_10fd_214e |
| 26 | `10fd:214e` | FUN_10fd_214e |
| 27 | `10fd:214e` | FUN_10fd_214e |
| 28 | `10fd:256e` | — |
| 29 | `10fd:214e` | FUN_10fd_214e |
| 30 | `10fd:26c8` | — |
| 31 | `10fd:27e1` | FUN_10fd_27e1 |
| 32 | `10fd:2873` | — |
| 33 | `10fd:2929` | — |
| 34 | `10fd:29da` | FUN_10fd_29da |
| 35 | `10fd:2a18` | FUN_10fd_2a18 |
| 36 | `10fd:2a56` | FUN_10fd_2a56 |
| 37 | `10fd:2a94` | FUN_10fd_2a94 |
| 38 | `10fd:2ab2` | — |
| 39 | `10fd:2cff` | FUN_10fd_2cff |
| 40 | `10fd:2d8a` | FUN_10fd_2d8a |
| 41 | `10fd:2d9b` | FUN_10fd_2d9b |
| 42 | `10fd:214e` | FUN_10fd_214e |
| 43 | `10fd:2e19` | FUN_10fd_2e19 |
| 44 | `10fd:214e` | FUN_10fd_214e |
| 45 | `10fd:214e` | FUN_10fd_214e |
| 46 | `10fd:214e` | FUN_10fd_214e |
| 47 | `10fd:2dac` | FUN_10fd_2dac |
| 48 | `10fd:214e` | FUN_10fd_214e |
| 49 | `10fd:214e` | FUN_10fd_214e |
| 50 | `10fd:214e` | FUN_10fd_214e |
| 51 | `10fd:214e` | FUN_10fd_214e |
| 52 | `10fd:214e` | FUN_10fd_214e |
| 53 | `10fd:2e4d` | FUN_10fd_2e4d |
| 54 | `10fd:2e5e` | FUN_10fd_2e5e |
| 55 | `10fd:2e6f` | FUN_10fd_2e6f |
| 56 | `10fd:2e80` | FUN_10fd_2e80 |
| 57 | `10fd:214e` | FUN_10fd_214e |
| 58 | `10fd:214e` | FUN_10fd_214e |
| 59 | `10fd:2e91` | FUN_10fd_2e91 |
| 60 | `10fd:2ea2` | FUN_10fd_2ea2 |
| 61 | `10fd:2eb3` | FUN_10fd_2eb3 |
| 62 | `10fd:2ec4` | FUN_10fd_2ec4 |
| 63 | `10fd:214e` | FUN_10fd_214e |

### T2 (state 1, attribute bit 2) — table @ `10fd:a767` (file 0x0cec7), 205 entries
Stride 7 bytes. Entries resolve into decompiled functions: 126/205.
| idx | handler | decompiled name |
|---:|---|---|
| 0 | `10fd:214e` | FUN_10fd_214e |
| 1 | `10fd:214e` | FUN_10fd_214e |
| 2 | `10fd:214e` | FUN_10fd_214e |
| 3 | `10fd:214e` | FUN_10fd_214e |
| 4 | `10fd:214e` | FUN_10fd_214e |
| 5 | `10fd:214e` | FUN_10fd_214e |
| 6 | `10fd:214e` | FUN_10fd_214e |
| 7 | `10fd:215a` | FUN_10fd_215a |
| 8 | `10fd:217f` | — |
| 9 | `10fd:214e` | FUN_10fd_214e |
| 10 | `10fd:21ee` | FUN_10fd_21ee |
| 11 | `10fd:22f9` | FUN_10fd_22f9 |
| 12 | `10fd:2379` | FUN_10fd_2379 |
| 13 | `10fd:23e0` | — |
| 14 | `10fd:2537` | FUN_10fd_2537 |
| 15 | `10fd:2548` | FUN_10fd_2548 |
| 16 | `10fd:214e` | FUN_10fd_214e |
| 17 | `10fd:214e` | FUN_10fd_214e |
| 18 | `10fd:214e` | FUN_10fd_214e |
| 19 | `10fd:214e` | FUN_10fd_214e |
| 20 | `10fd:214e` | FUN_10fd_214e |
| 21 | `10fd:214e` | FUN_10fd_214e |
| 22 | `10fd:214e` | FUN_10fd_214e |
| 23 | `10fd:214e` | FUN_10fd_214e |
| 24 | `10fd:214e` | FUN_10fd_214e |
| 25 | `10fd:2559` | FUN_10fd_2559 |
| 26 | `10fd:214e` | FUN_10fd_214e |
| 27 | `10fd:214e` | FUN_10fd_214e |
| 28 | `10fd:256e` | — |
| 29 | `10fd:26b3` | FUN_10fd_26b3 |
| 30 | `10fd:26c8` | — |
| 31 | `10fd:27e1` | FUN_10fd_27e1 |
| 32 | `10fd:2873` | — |
| 33 | `10fd:2929` | — |
| 34 | `10fd:29da` | FUN_10fd_29da |
| 35 | `10fd:2a18` | FUN_10fd_2a18 |
| 36 | `10fd:2a56` | FUN_10fd_2a56 |
| 37 | `10fd:2a94` | FUN_10fd_2a94 |
| 38 | `10fd:2ab2` | — |
| 39 | `10fd:2cff` | FUN_10fd_2cff |
| 40 | `10fd:2d8a` | FUN_10fd_2d8a |
| 41 | `10fd:2d9b` | FUN_10fd_2d9b |
| 42 | `10fd:214e` | FUN_10fd_214e |
| 43 | `10fd:2e19` | FUN_10fd_2e19 |
| 44 | `10fd:214e` | FUN_10fd_214e |
| 45 | `10fd:214e` | FUN_10fd_214e |
| 46 | `10fd:214e` | FUN_10fd_214e |
| 47 | `10fd:2dac` | FUN_10fd_2dac |
| 48 | `10fd:214e` | FUN_10fd_214e |
| 49 | `10fd:214e` | FUN_10fd_214e |
| 50 | `10fd:214e` | FUN_10fd_214e |
| 51 | `10fd:214e` | FUN_10fd_214e |
| 52 | `10fd:214e` | FUN_10fd_214e |
| 53 | `10fd:2e4d` | FUN_10fd_2e4d |
| 54 | `10fd:2e5e` | FUN_10fd_2e5e |
| 55 | `10fd:2e6f` | FUN_10fd_2e6f |
| 56 | `10fd:2e80` | FUN_10fd_2e80 |
| 57 | `10fd:214e` | FUN_10fd_214e |
| 58 | `10fd:214e` | FUN_10fd_214e |
| 59 | `10fd:2e91` | FUN_10fd_2e91 |
| 60 | `10fd:2ea2` | FUN_10fd_2ea2 |
| 61 | `10fd:2eb3` | FUN_10fd_2eb3 |
| 62 | `10fd:2ec4` | FUN_10fd_2ec4 |
| 63 | `10fd:214e` | FUN_10fd_214e |
| 64 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 65 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 66 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 67 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 68 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 69 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 70 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 71 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 72 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 73 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 74 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 75 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 76 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 77 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 78 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 79 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 80 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 81 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 82 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 83 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 84 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 85 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 86 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 87 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 88 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 89 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 90 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 91 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 92 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 93 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 94 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 95 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 96 | `10fd:316a` | — |
| 97 | `10fd:316a` | — |
| 98 | `10fd:316a` | — |
| 99 | `10fd:316a` | — |
| 100 | `10fd:316a` | — |
| 101 | `10fd:316a` | — |
| 102 | `10fd:316a` | — |
| 103 | `10fd:316a` | — |
| 104 | `10fd:316a` | — |
| 105 | `10fd:316a` | — |
| 106 | `10fd:316a` | — |
| 107 | `10fd:316a` | — |
| 108 | `10fd:316a` | — |
| 109 | `10fd:316a` | — |
| 110 | `10fd:316a` | — |
| 111 | `10fd:316a` | — |
| 112 | `10fd:316a` | — |
| 113 | `10fd:316a` | — |
| 114 | `10fd:316a` | — |
| 115 | `10fd:316a` | — |
| 116 | `10fd:316a` | — |
| 117 | `10fd:316a` | — |
| 118 | `10fd:316a` | — |
| 119 | `10fd:316a` | — |
| 120 | `10fd:316a` | — |
| 121 | `10fd:316a` | — |
| 122 | `10fd:316a` | — |
| 123 | `10fd:316a` | — |
| 124 | `10fd:316a` | — |
| 125 | `10fd:316a` | — |
| 126 | `10fd:316a` | — |
| 127 | `10fd:316a` | — |
| 128 | `10fd:341c` | — |
| 129 | `10fd:3557` | — |
| 130 | `10fd:37bb` | FUN_10fd_37bb |
| 131 | `10fd:3942` | — |
| 132 | `10fd:39d6` | — |
| 133 | `10fd:3bce` | — |
| 134 | `10fd:3e00` | — |
| 135 | `10fd:402f` | — |
| 136 | `10fd:4290` | FUN_10fd_4290 |
| 137 | `10fd:442f` | — |
| 138 | `10fd:4698` | — |
| 139 | `10fd:494c` | — |
| 140 | `10fd:4ca7` | — |
| 141 | `10fd:5140` | — |
| 142 | `10fd:5643` | — |
| 143 | `10fd:5c01` | — |
| 144 | `10fd:6229` | — |
| 145 | `10fd:656a` | — |
| 146 | `10fd:68d1` | — |
| 147 | `10fd:6d27` | — |
| 148 | `10fd:71a3` | — |
| 149 | `10fd:75b4` | — |
| 150 | `10fd:79eb` | — |
| 151 | `10fd:7f01` | — |
| 152 | `10fd:84aa` | — |
| 153 | `10fd:8aeb` | — |
| 154 | `10fd:8da0` | — |
| 155 | `10fd:918b` | — |
| 156 | `10fd:9674` | — |
| 157 | `10fd:9854` | FUN_10fd_9854 |
| 158 | `10fd:98f1` | FUN_10fd_98f1 |
| 159 | `10fd:9aa1` | FUN_10fd_9aa1 |
| 160 | `10fd:9ca0` | FUN_10fd_9ca0 |
| 161 | `10fd:9ca0` | FUN_10fd_9ca0 |
| 162 | `10fd:9ca0` | FUN_10fd_9ca0 |
| 163 | `10fd:9ca0` | FUN_10fd_9ca0 |
| 164 | `10fd:9ca0` | FUN_10fd_9ca0 |
| 165 | `10fd:9ca0` | FUN_10fd_9ca0 |
| 166 | `10fd:9ca0` | FUN_10fd_9ca0 |
| 167 | `10fd:9ca0` | FUN_10fd_9ca0 |
| 168 | `10fd:9ca0` | FUN_10fd_9ca0 |
| 169 | `10fd:9ca0` | FUN_10fd_9ca0 |
| 170 | `10fd:9ca0` | FUN_10fd_9ca0 |
| 171 | `10fd:9ca0` | FUN_10fd_9ca0 |
| 172 | `10fd:9ca0` | FUN_10fd_9ca0 |
| 173 | `10fd:9ca0` | FUN_10fd_9ca0 |
| 174 | `10fd:9ca0` | FUN_10fd_9ca0 |
| 175 | `10fd:9ca0` | FUN_10fd_9ca0 |
| 176 | `10fd:9ca0` | FUN_10fd_9ca0 |
| 177 | `10fd:9ca0` | FUN_10fd_9ca0 |
| 178 | `10fd:9ca0` | FUN_10fd_9ca0 |
| 179 | `10fd:9ca0` | FUN_10fd_9ca0 |
| 180 | `10fd:9ca0` | FUN_10fd_9ca0 |
| 181 | `10fd:9ca0` | FUN_10fd_9ca0 |
| 182 | `10fd:9ca0` | FUN_10fd_9ca0 |
| 183 | `10fd:9ca0` | FUN_10fd_9ca0 |
| 184 | `10fd:9ca0` | FUN_10fd_9ca0 |
| 185 | `10fd:9ca0` | FUN_10fd_9ca0 |
| 186 | `10fd:9ca0` | FUN_10fd_9ca0 |
| 187 | `10fd:9ca0` | FUN_10fd_9ca0 |
| 188 | `10fd:9ca0` | FUN_10fd_9ca0 |
| 189 | `10fd:9ca0` | FUN_10fd_9ca0 |
| 190 | `10fd:9ca0` | FUN_10fd_9ca0 |
| 191 | `10fd:9ca0` | FUN_10fd_9ca0 |
| 192 | `10fd:9cb1` | — |
| 193 | `10fd:9cb1` | — |
| 194 | `10fd:9cb1` | — |
| 195 | `10fd:9cb1` | — |
| 196 | `10fd:9cb1` | — |
| 197 | `10fd:9cb1` | — |
| 198 | `10fd:9cb1` | — |
| 199 | `10fd:9cb1` | — |
| 200 | `10fd:9cb1` | — |
| 201 | `10fd:9cb1` | — |
| 202 | `10fd:9cb1` | — |
| 203 | `10fd:9cb1` | — |
| 204 | `10fd:9cb1` | — |

### T3 (state 3, no opcode yet) — table @ `10fd:adc0` (file 0x0d520), 128 entries
Stride 7 bytes. Entries resolve into decompiled functions: 89/128.
| idx | handler | decompiled name |
|---:|---|---|
| 0 | `10fd:214e` | FUN_10fd_214e |
| 1 | `10fd:214e` | FUN_10fd_214e |
| 2 | `10fd:214e` | FUN_10fd_214e |
| 3 | `10fd:214e` | FUN_10fd_214e |
| 4 | `10fd:214e` | FUN_10fd_214e |
| 5 | `10fd:214e` | FUN_10fd_214e |
| 6 | `10fd:214e` | FUN_10fd_214e |
| 7 | `10fd:215a` | FUN_10fd_215a |
| 8 | `10fd:217f` | — |
| 9 | `10fd:214e` | FUN_10fd_214e |
| 10 | `10fd:21ee` | FUN_10fd_21ee |
| 11 | `10fd:22f9` | FUN_10fd_22f9 |
| 12 | `10fd:2379` | FUN_10fd_2379 |
| 13 | `10fd:23e0` | — |
| 14 | `10fd:2537` | FUN_10fd_2537 |
| 15 | `10fd:2548` | FUN_10fd_2548 |
| 16 | `10fd:214e` | FUN_10fd_214e |
| 17 | `10fd:214e` | FUN_10fd_214e |
| 18 | `10fd:214e` | FUN_10fd_214e |
| 19 | `10fd:214e` | FUN_10fd_214e |
| 20 | `10fd:214e` | FUN_10fd_214e |
| 21 | `10fd:214e` | FUN_10fd_214e |
| 22 | `10fd:214e` | FUN_10fd_214e |
| 23 | `10fd:214e` | FUN_10fd_214e |
| 24 | `10fd:214e` | FUN_10fd_214e |
| 25 | `10fd:2559` | FUN_10fd_2559 |
| 26 | `10fd:214e` | FUN_10fd_214e |
| 27 | `10fd:214e` | FUN_10fd_214e |
| 28 | `10fd:256e` | — |
| 29 | `10fd:26b3` | FUN_10fd_26b3 |
| 30 | `10fd:26c8` | — |
| 31 | `10fd:27e1` | FUN_10fd_27e1 |
| 32 | `10fd:2873` | — |
| 33 | `10fd:2929` | — |
| 34 | `10fd:29da` | FUN_10fd_29da |
| 35 | `10fd:2a18` | FUN_10fd_2a18 |
| 36 | `10fd:2a56` | FUN_10fd_2a56 |
| 37 | `10fd:2a94` | FUN_10fd_2a94 |
| 38 | `10fd:2ab2` | — |
| 39 | `10fd:2cff` | FUN_10fd_2cff |
| 40 | `10fd:2d8a` | FUN_10fd_2d8a |
| 41 | `10fd:2d9b` | FUN_10fd_2d9b |
| 42 | `10fd:214e` | FUN_10fd_214e |
| 43 | `10fd:2e19` | FUN_10fd_2e19 |
| 44 | `10fd:214e` | FUN_10fd_214e |
| 45 | `10fd:214e` | FUN_10fd_214e |
| 46 | `10fd:214e` | FUN_10fd_214e |
| 47 | `10fd:2dac` | FUN_10fd_2dac |
| 48 | `10fd:214e` | FUN_10fd_214e |
| 49 | `10fd:214e` | FUN_10fd_214e |
| 50 | `10fd:214e` | FUN_10fd_214e |
| 51 | `10fd:214e` | FUN_10fd_214e |
| 52 | `10fd:214e` | FUN_10fd_214e |
| 53 | `10fd:2e4d` | FUN_10fd_2e4d |
| 54 | `10fd:2e5e` | FUN_10fd_2e5e |
| 55 | `10fd:2e6f` | FUN_10fd_2e6f |
| 56 | `10fd:2e80` | FUN_10fd_2e80 |
| 57 | `10fd:214e` | FUN_10fd_214e |
| 58 | `10fd:214e` | FUN_10fd_214e |
| 59 | `10fd:2e91` | FUN_10fd_2e91 |
| 60 | `10fd:2ea2` | FUN_10fd_2ea2 |
| 61 | `10fd:2eb3` | FUN_10fd_2eb3 |
| 62 | `10fd:2ec4` | FUN_10fd_2ec4 |
| 63 | `10fd:214e` | FUN_10fd_214e |
| 64 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 65 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 66 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 67 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 68 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 69 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 70 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 71 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 72 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 73 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 74 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 75 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 76 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 77 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 78 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 79 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 80 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 81 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 82 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 83 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 84 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 85 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 86 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 87 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 88 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 89 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 90 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 91 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 92 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 93 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 94 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 95 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 96 | `10fd:316a` | — |
| 97 | `10fd:316a` | — |
| 98 | `10fd:316a` | — |
| 99 | `10fd:316a` | — |
| 100 | `10fd:316a` | — |
| 101 | `10fd:316a` | — |
| 102 | `10fd:316a` | — |
| 103 | `10fd:316a` | — |
| 104 | `10fd:316a` | — |
| 105 | `10fd:316a` | — |
| 106 | `10fd:316a` | — |
| 107 | `10fd:316a` | — |
| 108 | `10fd:316a` | — |
| 109 | `10fd:316a` | — |
| 110 | `10fd:316a` | — |
| 111 | `10fd:316a` | — |
| 112 | `10fd:316a` | — |
| 113 | `10fd:316a` | — |
| 114 | `10fd:316a` | — |
| 115 | `10fd:316a` | — |
| 116 | `10fd:316a` | — |
| 117 | `10fd:316a` | — |
| 118 | `10fd:316a` | — |
| 119 | `10fd:316a` | — |
| 120 | `10fd:316a` | — |
| 121 | `10fd:316a` | — |
| 122 | `10fd:316a` | — |
| 123 | `10fd:316a` | — |
| 124 | `10fd:316a` | — |
| 125 | `10fd:316a` | — |
| 126 | `10fd:316a` | — |
| 127 | `10fd:316a` | — |

### T4 (default / fallthrough) — table @ `10fd:b3f2` (file 0x0db52), 205 entries
Stride 7 bytes. Entries resolve into decompiled functions: 126/205.
| idx | handler | decompiled name |
|---:|---|---|
| 0 | `10fd:214e` | FUN_10fd_214e |
| 1 | `10fd:214e` | FUN_10fd_214e |
| 2 | `10fd:214e` | FUN_10fd_214e |
| 3 | `10fd:214e` | FUN_10fd_214e |
| 4 | `10fd:214e` | FUN_10fd_214e |
| 5 | `10fd:214e` | FUN_10fd_214e |
| 6 | `10fd:214e` | FUN_10fd_214e |
| 7 | `10fd:215a` | FUN_10fd_215a |
| 8 | `10fd:217f` | — |
| 9 | `10fd:214e` | FUN_10fd_214e |
| 10 | `10fd:21ee` | FUN_10fd_21ee |
| 11 | `10fd:22f9` | FUN_10fd_22f9 |
| 12 | `10fd:2379` | FUN_10fd_2379 |
| 13 | `10fd:23e0` | — |
| 14 | `10fd:2537` | FUN_10fd_2537 |
| 15 | `10fd:2548` | FUN_10fd_2548 |
| 16 | `10fd:214e` | FUN_10fd_214e |
| 17 | `10fd:214e` | FUN_10fd_214e |
| 18 | `10fd:214e` | FUN_10fd_214e |
| 19 | `10fd:214e` | FUN_10fd_214e |
| 20 | `10fd:214e` | FUN_10fd_214e |
| 21 | `10fd:214e` | FUN_10fd_214e |
| 22 | `10fd:214e` | FUN_10fd_214e |
| 23 | `10fd:214e` | FUN_10fd_214e |
| 24 | `10fd:214e` | FUN_10fd_214e |
| 25 | `10fd:2559` | FUN_10fd_2559 |
| 26 | `10fd:214e` | FUN_10fd_214e |
| 27 | `10fd:214e` | FUN_10fd_214e |
| 28 | `10fd:256e` | — |
| 29 | `10fd:26b3` | FUN_10fd_26b3 |
| 30 | `10fd:26c8` | — |
| 31 | `10fd:27e1` | FUN_10fd_27e1 |
| 32 | `10fd:2873` | — |
| 33 | `10fd:2929` | — |
| 34 | `10fd:29da` | FUN_10fd_29da |
| 35 | `10fd:2a18` | FUN_10fd_2a18 |
| 36 | `10fd:2a56` | FUN_10fd_2a56 |
| 37 | `10fd:2a94` | FUN_10fd_2a94 |
| 38 | `10fd:2ab2` | — |
| 39 | `10fd:2cff` | FUN_10fd_2cff |
| 40 | `10fd:2d8a` | FUN_10fd_2d8a |
| 41 | `10fd:2d9b` | FUN_10fd_2d9b |
| 42 | `10fd:214e` | FUN_10fd_214e |
| 43 | `10fd:2e19` | FUN_10fd_2e19 |
| 44 | `10fd:214e` | FUN_10fd_214e |
| 45 | `10fd:214e` | FUN_10fd_214e |
| 46 | `10fd:214e` | FUN_10fd_214e |
| 47 | `10fd:2dac` | FUN_10fd_2dac |
| 48 | `10fd:214e` | FUN_10fd_214e |
| 49 | `10fd:214e` | FUN_10fd_214e |
| 50 | `10fd:214e` | FUN_10fd_214e |
| 51 | `10fd:214e` | FUN_10fd_214e |
| 52 | `10fd:214e` | FUN_10fd_214e |
| 53 | `10fd:2e4d` | FUN_10fd_2e4d |
| 54 | `10fd:2e5e` | FUN_10fd_2e5e |
| 55 | `10fd:2e6f` | FUN_10fd_2e6f |
| 56 | `10fd:2e80` | FUN_10fd_2e80 |
| 57 | `10fd:214e` | FUN_10fd_214e |
| 58 | `10fd:214e` | FUN_10fd_214e |
| 59 | `10fd:2e91` | FUN_10fd_2e91 |
| 60 | `10fd:2ea2` | FUN_10fd_2ea2 |
| 61 | `10fd:2eb3` | FUN_10fd_2eb3 |
| 62 | `10fd:2ec4` | FUN_10fd_2ec4 |
| 63 | `10fd:214e` | FUN_10fd_214e |
| 64 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 65 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 66 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 67 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 68 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 69 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 70 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 71 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 72 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 73 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 74 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 75 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 76 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 77 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 78 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 79 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 80 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 81 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 82 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 83 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 84 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 85 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 86 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 87 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 88 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 89 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 90 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 91 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 92 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 93 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 94 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 95 | `10fd:2ed5` | FUN_10fd_2ed5 |
| 96 | `10fd:316a` | — |
| 97 | `10fd:316a` | — |
| 98 | `10fd:316a` | — |
| 99 | `10fd:316a` | — |
| 100 | `10fd:316a` | — |
| 101 | `10fd:316a` | — |
| 102 | `10fd:316a` | — |
| 103 | `10fd:316a` | — |
| 104 | `10fd:316a` | — |
| 105 | `10fd:316a` | — |
| 106 | `10fd:316a` | — |
| 107 | `10fd:316a` | — |
| 108 | `10fd:316a` | — |
| 109 | `10fd:316a` | — |
| 110 | `10fd:316a` | — |
| 111 | `10fd:316a` | — |
| 112 | `10fd:316a` | — |
| 113 | `10fd:316a` | — |
| 114 | `10fd:316a` | — |
| 115 | `10fd:316a` | — |
| 116 | `10fd:316a` | — |
| 117 | `10fd:316a` | — |
| 118 | `10fd:316a` | — |
| 119 | `10fd:316a` | — |
| 120 | `10fd:316a` | — |
| 121 | `10fd:316a` | — |
| 122 | `10fd:316a` | — |
| 123 | `10fd:316a` | — |
| 124 | `10fd:316a` | — |
| 125 | `10fd:316a` | — |
| 126 | `10fd:316a` | — |
| 127 | `10fd:316a` | — |
| 128 | `10fd:341c` | — |
| 129 | `10fd:3557` | — |
| 130 | `10fd:37bb` | FUN_10fd_37bb |
| 131 | `10fd:3942` | — |
| 132 | `10fd:39d6` | — |
| 133 | `10fd:3bce` | — |
| 134 | `10fd:3e00` | — |
| 135 | `10fd:402f` | — |
| 136 | `10fd:4290` | FUN_10fd_4290 |
| 137 | `10fd:442f` | — |
| 138 | `10fd:4698` | — |
| 139 | `10fd:494c` | — |
| 140 | `10fd:4ca7` | — |
| 141 | `10fd:5140` | — |
| 142 | `10fd:5643` | — |
| 143 | `10fd:5c01` | — |
| 144 | `10fd:6229` | — |
| 145 | `10fd:656a` | — |
| 146 | `10fd:68d1` | — |
| 147 | `10fd:6d27` | — |
| 148 | `10fd:71a3` | — |
| 149 | `10fd:75b4` | — |
| 150 | `10fd:79eb` | — |
| 151 | `10fd:7f01` | — |
| 152 | `10fd:84aa` | — |
| 153 | `10fd:8aeb` | — |
| 154 | `10fd:8da0` | — |
| 155 | `10fd:918b` | — |
| 156 | `10fd:9674` | — |
| 157 | `10fd:9854` | FUN_10fd_9854 |
| 158 | `10fd:98f1` | FUN_10fd_98f1 |
| 159 | `10fd:9aa1` | FUN_10fd_9aa1 |
| 160 | `10fd:9ca0` | FUN_10fd_9ca0 |
| 161 | `10fd:9ca0` | FUN_10fd_9ca0 |
| 162 | `10fd:9ca0` | FUN_10fd_9ca0 |
| 163 | `10fd:9ca0` | FUN_10fd_9ca0 |
| 164 | `10fd:9ca0` | FUN_10fd_9ca0 |
| 165 | `10fd:9ca0` | FUN_10fd_9ca0 |
| 166 | `10fd:9ca0` | FUN_10fd_9ca0 |
| 167 | `10fd:9ca0` | FUN_10fd_9ca0 |
| 168 | `10fd:9ca0` | FUN_10fd_9ca0 |
| 169 | `10fd:9ca0` | FUN_10fd_9ca0 |
| 170 | `10fd:9ca0` | FUN_10fd_9ca0 |
| 171 | `10fd:9ca0` | FUN_10fd_9ca0 |
| 172 | `10fd:9ca0` | FUN_10fd_9ca0 |
| 173 | `10fd:9ca0` | FUN_10fd_9ca0 |
| 174 | `10fd:9ca0` | FUN_10fd_9ca0 |
| 175 | `10fd:9ca0` | FUN_10fd_9ca0 |
| 176 | `10fd:9ca0` | FUN_10fd_9ca0 |
| 177 | `10fd:9ca0` | FUN_10fd_9ca0 |
| 178 | `10fd:9ca0` | FUN_10fd_9ca0 |
| 179 | `10fd:9ca0` | FUN_10fd_9ca0 |
| 180 | `10fd:9ca0` | FUN_10fd_9ca0 |
| 181 | `10fd:9ca0` | FUN_10fd_9ca0 |
| 182 | `10fd:9ca0` | FUN_10fd_9ca0 |
| 183 | `10fd:9ca0` | FUN_10fd_9ca0 |
| 184 | `10fd:9ca0` | FUN_10fd_9ca0 |
| 185 | `10fd:9ca0` | FUN_10fd_9ca0 |
| 186 | `10fd:9ca0` | FUN_10fd_9ca0 |
| 187 | `10fd:9ca0` | FUN_10fd_9ca0 |
| 188 | `10fd:9ca0` | FUN_10fd_9ca0 |
| 189 | `10fd:9ca0` | FUN_10fd_9ca0 |
| 190 | `10fd:9ca0` | FUN_10fd_9ca0 |
| 191 | `10fd:9ca0` | FUN_10fd_9ca0 |
| 192 | `10fd:9cb1` | — |
| 193 | `10fd:9cb1` | — |
| 194 | `10fd:9cb1` | — |
| 195 | `10fd:9cb1` | — |
| 196 | `10fd:9cb1` | — |
| 197 | `10fd:9cb1` | — |
| 198 | `10fd:9cb1` | — |
| 199 | `10fd:9cb1` | — |
| 200 | `10fd:9cb1` | — |
| 201 | `10fd:9cb1` | — |
| 202 | `10fd:9cb1` | — |
| 203 | `10fd:9cb1` | — |
| 204 | `10fd:9cb1` | — |
