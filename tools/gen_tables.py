#!/usr/bin/env python3
"""
Regenerate the interpreter dispatch tables straight from TURSHOW.EXE.

Writes:
  tools/opcodes.json        every entry of all six tables, decoded
  tools/handlers.txt        distinct handler addresses called from the tables
  src/dispatch_tables.h/.c  C tables (256 entries each)

How the tables work (see docs/interpreter.md section 3): the interpreter FUN_10fd_9d9f
computes `base + opcode*7` and JMPs there. Each 7-byte entry is either

    55 e8 <rel16> e9 <rel16>   push bp; call handler; jmp continuation
    e9 <rel16> <4 dead bytes>  jmp to inline code inside FUN_10fd_9d9f

The opcode is attr*32 + (byte & 0x1f), so it spans 0..255; the well-formed stubs run to
index 203/204, and entries past the run are not reachable in practice (they would execute
garbage in the original). They map to `dispatch_out_of_table`, a no-op.

Six tables (base = the constant Ghidra prints as a negative number, + 0x10000):
  T1 a000  finish the pending opcode (called with byte 0, state 1)   cont a730
  T2 a767  text character, attr bit 1 set                            cont ad7f
  T3 adc0  start a new opcode                                        cont b3d8
  T4 b3f2  operand byte for the pending opcode                       cont ba0a
  E1 c233  start a C1 opcode from ESC 0x40-0x5f                      cont c84b
  E2 baec  finish the pending opcode on the ESC path                 cont c206
"""

import json
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
EXE = ROOT / 'ref/turshow6/TURSHOW.EXE'
IMAGE_BASE = 0x1790            # MZ header: 377 paragraphs
SEG_10FD = IMAGE_BASE + (0x10fd - 0x1000) * 16   # file offset of 10fd:0000
SIZE = 256

TABLES = [
    # key, C name, base, continuation, role
    ('T1', 'table_t1', 0xa000, 0xa730, 'finish pending opcode (state 1)'),
    ('T2', 'table_t2', 0xa767, 0xad7f, 'text character (attr bit 1)'),
    ('T3', 'table_t3', 0xadc0, 0xb3d8, 'start new opcode (state 1)'),
    ('T4', 'table_t4', 0xb3f2, 0xba0a, 'operand byte for pending opcode'),
    ('E1', 'table_e1', 0xc233, 0xc84b, 'start C1 opcode from ESC 0x40-0x5f'),
    ('E2', 'table_e2', 0xbaec, 0xc206, 'finish pending opcode (ESC path)'),
]

# Inline code blocks inside FUN_10fd_9d9f reached by a bare jmp. The E2 copies are
# byte-for-byte twins of the T1 ones, so they share one C implementation each.
INLINE = {
    0xa62e: 'inline_a62e', 0xc11a: 'inline_a62e',   # end of text run: drawing point <- text cursor
    0xa6b6: 'inline_a6b6', 0xc18c: 'inline_a6b6',   # end of PDI: text cursor <- drawing point
}


def decode(img, base, cont, i):
    p = base + i * 7
    b = img[SEG_10FD + p: SEG_10FD + p + 7]
    if b[0] == 0x55 and b[1] == 0xe8 and b[4] == 0xe9:
        call = (p + 4 + int.from_bytes(b[2:4], 'little')) & 0xffff
        jmp = (p + 7 + int.from_bytes(b[5:7], 'little')) & 0xffff
        return {'i': i, 'kind': 'call', 'handler': f'10fd:{call:04x}', 'cont': f'10fd:{jmp:04x}'}
    if b[0] == 0x55 and b[1] == 0xe8 and b[4] == 0xeb:
        # 6-byte form (jmp short) once the continuation is within reach; it is the last
        # aligned entry, everything after it is out of step with the *7 stride.
        call = (p + 4 + int.from_bytes(b[2:4], 'little')) & 0xffff
        jmp = (p + 6 + int.from_bytes(b[5:6], 'little', signed=True)) & 0xffff
        return {'i': i, 'kind': 'call', 'handler': f'10fd:{call:04x}', 'cont': f'10fd:{jmp:04x}'}
    if b[0] == 0xe9:
        tgt = (p + 3 + int.from_bytes(b[1:3], 'little')) & 0xffff
        return {'i': i, 'kind': 'jmp', 'target': f'10fd:{tgt:04x}'}
    return {'i': i, 'kind': 'invalid', 'bytes': b.hex()}


def main():
    img = EXE.read_bytes()
    data = {}
    for key, _, base, cont, role in TABLES:
        entries = []
        for i in range(SIZE):
            e = decode(img, base, cont, i)
            # The stub run ends where an entry stops continuing to this table's continuation.
            if e['kind'] == 'call' and int(e['cont'][5:], 16) not in (cont, 0xa6b6, 0xc18c):
                e = {'i': i, 'kind': 'invalid', 'note': 'past end of stub run'}
            if e['kind'] == 'jmp' and int(e['target'][5:], 16) not in INLINE and int(e['target'][5:], 16) != cont:
                e = {'i': i, 'kind': 'invalid', 'note': 'past end of stub run'}
            entries.append(e)
        # Everything after the first invalid entry belongs to the next code block.
        first_bad = next((e['i'] for e in entries if e['kind'] == 'invalid'), SIZE)
        for e in entries[first_bad:]:
            if e['kind'] != 'invalid':
                entries[e['i']] = {'i': e['i'], 'kind': 'invalid', 'note': 'past end of stub run'}
        data[key] = {'base': f'10fd:{base:04x}', 'cont': f'10fd:{cont:04x}', 'role': role,
                     'valid_entries': first_bad, 'entries': entries}

    handlers = sorted({e['handler'] for t in data.values() for e in t['entries'] if e['kind'] == 'call'})

    (ROOT / 'tools/opcodes.json').write_text(json.dumps(data, indent=1) + '\n')
    (ROOT / 'tools/handlers.txt').write_text('\n'.join(handlers) + '\n')

    def fn(addr):
        return 'fun_10fd_' + addr.split(':')[1]

    wrappers = []   # (name, handler fn, inline fn)

    def entry_c(key, e):
        if e['kind'] == 'invalid':
            return 'dispatch_out_of_table', 'out of table'
        if e['kind'] == 'jmp':
            t = int(e['target'][5:], 16)
            if t in INLINE:
                return INLINE[t], f"jmp {e['target']} (inline)"
            return 'dispatch_noop', f"jmp {e['target']} (straight to continuation)"
        c = int(e['cont'][5:], 16)
        if c in INLINE:   # call handler, then fall into an inline block instead of the continuation
            name = f"{key.lower()}_{e['i']}_{e['handler'][5:]}_then_{INLINE[c]}"
            wrappers.append((name, fn(e['handler']), INLINE[c]))
            return name, f"call {e['handler']}, then jmp {e['cont']} (inline)"
        return fn(e['handler']), f"call {e['handler']}"

    tables_c = []
    for key, cname, base, cont, role in TABLES:
        lines = [f'/* {key} @ 10fd:{base:04x} - {role}; continuation 10fd:{cont:04x};'
                 f' {data[key]["valid_entries"]} entries in the stub run */',
                 f'const handler_fn {cname}[{SIZE}] = {{']
        for e in data[key]['entries']:
            name, note = entry_c(key, e)
            lines.append(f'    {name},  /* [{e["i"]:3d}] {note} */')
        lines.append('};\n')
        tables_c.append('\n'.join(lines))

    header = f"""/*
 * Dispatch tables for the TurShow NAPLPS interpreter.
 * AUTO-GENERATED by tools/gen_tables.py from ref/turshow6/TURSHOW.EXE - DO NOT EDIT.
 */
#ifndef DISPATCH_TABLES_H
#define DISPATCH_TABLES_H

#include <stdint.h>
#include "naplps.h"

enum {{ TBL_T1, TBL_T2, TBL_T3, TBL_T4, TBL_E1, TBL_E2, TBL_COUNT }};

#define DISPATCH_TABLE_SIZE {SIZE}

extern const handler_fn table_t1[{SIZE}];   /* finish pending opcode (state 1)    */
extern const handler_fn table_t2[{SIZE}];   /* text character (attr bit 1)        */
extern const handler_fn table_t3[{SIZE}];   /* start new opcode (state 1)         */
extern const handler_fn table_t4[{SIZE}];   /* operand byte for pending opcode    */
extern const handler_fn table_e1[{SIZE}];   /* start C1 opcode from ESC 0x40-0x5f */
extern const handler_fn table_e2[{SIZE}];   /* finish pending opcode (ESC path)   */

static inline handler_fn get_handler(int table_idx, uint8_t opcode) {{
    switch (table_idx) {{
        case TBL_T1: return table_t1[opcode];
        case TBL_T2: return table_t2[opcode];
        case TBL_T3: return table_t3[opcode];
        case TBL_T4: return table_t4[opcode];
        case TBL_E1: return table_e1[opcode];
        case TBL_E2: return table_e2[opcode];
        default: return 0;
    }}
}}

#endif /* DISPATCH_TABLES_H */
"""

    body = ['/*',
            ' * Dispatch tables for the TurShow NAPLPS interpreter.',
            ' * AUTO-GENERATED by tools/gen_tables.py from ref/turshow6/TURSHOW.EXE - DO NOT EDIT.',
            ' * Entry kinds: call (handler then continuation), jmp to an inline block of',
            ' * FUN_10fd_9d9f, jmp straight to the continuation (no-op), or out of table.',
            ' */',
            '#include "dispatch_tables.h"', '',
            '/* Handlers (src/naplps.c) */']
    for h in handlers:
        body.append(f'extern void {fn(h)}(void *ctx, uint8_t byte);')
    body += ['', '/* Inline blocks of FUN_10fd_9d9f (src/naplps.c) */',
             'extern void inline_a62e(void *ctx, uint8_t byte);',
             'extern void inline_a6b6(void *ctx, uint8_t byte);', '',
             '/* jmp straight to the table continuation: nothing happens, opcode stays pending */',
             'static void dispatch_noop(void *ctx, uint8_t byte) { (void)ctx; (void)byte; }', '',
             '/* Past the end of the stub run: unreachable for real attribute values */',
             'static void dispatch_out_of_table(void *ctx, uint8_t byte) { (void)ctx; (void)byte; }', '']
    tables_text = '\n'.join(tables_c)   # fills `wrappers`
    if wrappers:
        body.append('/* Stubs whose jmp goes to an inline block rather than the continuation */')
        for name, h, inl in wrappers:
            body.append(f'static void {name}(void *ctx, uint8_t byte) {{ {h}(ctx, byte); {inl}(ctx, byte); }}')
        body.append('')
    body.append(tables_text)

    (ROOT / 'src/dispatch_tables.h').write_text(header)
    (ROOT / 'src/dispatch_tables.c').write_text('\n'.join(body))

    print(f'{len(handlers)} handlers, {len(wrappers)} call+inline wrappers')
    for key, *_ in TABLES:
        print(f'  {key}: {data[key]["valid_entries"]} entries in stub run')


if __name__ == '__main__':
    sys.exit(main())
