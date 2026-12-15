#!/usr/bin/env python3
"""Condense a DisasmRange listing of the FPU-patched EXE (tools/patch_fpu.py) into
something readable: Real48 loads/stores, runtime calls and BGI calls get names.

usage: fpu_listing.py <dis.txt> <start> <end>      e.g. 10fd:4290 10fd:442f
"""
import re
import sys

# Far calls, as Ghidra prints them (flat 2000:xxxx), to their segment:offset meaning.
FAR = {
    'ec68': 'fld48',            # 2ba9:31d8 push Real48 DX:BX:AX onto the x87 stack
    'ec92': 'fstp48',           # 2ba9:3202 pop x87 into Real48 DX:BX:AX
    'ecf8': 'ROUND',            # 2ba9:3268 FISTP (round to nearest even) -> DX:AX
    'fa9c': 'str_load',         # 2ba9:400c
    'fbb8': 'char_to_str',      # 2ba9:4128
    'fb1b': 'str_concat',       # 2ba9:408b
    'fab6': 'str_store',        # 2ba9:4026
    'fada': 'str_copy',         # 2ba9:404a  Copy(s, index, count)
    '95fe': 'BGI_SetColor',     # 27bb:1a4e
    '8b2c': 'BGI_SetFillStyle', # 27bb:0f7c
    '94f3': 'BGI_FillPoly',     # 27bb:1943
    '94c2': 'BGI_Line',         # 27bb:1912
    'b718': 'BGI_27bb_3b68',
    'ed47': 'rt_2ba9_32b7',
    'ed42': 'rt_2ba9_32b2',
    'ed3d': 'rt_2ba9_32ad',
    'ed39': 'rt_2ba9_32a9',
}
NEAR = {'1600': 'decode_coord_0630', '2259': 'draw_line_1289', '24eb': 'arc_151b',
        '2626': 'arc_1656', '0fd0': 'near_0000', '11c6': 'delay_01f6'}

LINE = re.compile(r'^(\S+)\s+(\S+)\s+(.*)$')


def main():
    path, lo, hi = sys.argv[1], sys.argv[2], sys.argv[3]
    rows = []
    for ln in open(path):
        m = LINE.match(ln.rstrip('\n'))
        if not m or not m.group(1).startswith('10fd:'):
            continue
        if lo <= m.group(1) < hi:
            rows.append((m.group(1), m.group(3)))
    out = []
    i = 0
    while i < len(rows):
        a, ins = rows[i]
        if ins in ('NOP', 'WAIT'):
            i += 1
            continue
        # MOV AX,[x]; MOV BX,[x+2]; MOV DX,[x+4]; CALLF fld48
        if i + 3 < len(rows) and rows[i + 3][1].endswith(':ec68') and ins.startswith('MOV AX,'):
            src = ins[len('MOV AX,'):]
            out.append((a, f'fld48   {src}'))
            i += 4
            continue
        # CALLF fstp48; MOV [x],AX; MOV [x+2],BX; MOV [x+4],DX
        if ins.endswith(':ec92') and i + 3 < len(rows) and rows[i + 1][1].startswith('MOV ') \
                and rows[i + 1][1].endswith(',AX'):
            dst = rows[i + 1][1][4:-3]
            out.append((a, f'fstp48  {dst}'))
            i += 4
            continue
        # three-word Real48 moves not attached to an x87 call
        if i + 2 < len(rows) and re.match(r'MOV (word ptr )?\[[^\]]+\],AX$', ins) \
                and rows[i + 1][1].endswith(',BX') and rows[i + 2][1].endswith(',DX'):
            out.append((a, 'R48 ' + ins[4:-3].replace('word ptr ', '') + ' = DX:BX:AX'))
            i += 3
            continue
        if i + 2 < len(rows) and re.match(r'MOV AX,(word ptr )?\[[^\]]+\]$', ins) \
                and rows[i + 1][1].startswith('MOV BX,') and rows[i + 2][1].startswith('MOV DX,') \
                and not (i + 3 < len(rows) and rows[i + 3][1].endswith(':ec68')):
            out.append((a, 'DX:BX:AX = R48 ' + ins[7:].replace('word ptr ', '')))
            i += 3
            continue
        m = re.match(r'CALLF 0x2000:([0-9a-f]+)', ins)
        if m:
            out.append((a, 'call    ' + FAR.get(m.group(1), ins)))
            i += 1
            continue
        m = re.match(r'CALL 0x1000:([0-9a-f]+)', ins)
        if m:
            out.append((a, 'call    ' + NEAR.get(m.group(1), '10fd:%04x' % (int(m.group(1), 16) - 0xfd0))))
            i += 1
            continue
        m = re.match(r'(J\w+) 0x1000:([0-9a-f]+)', ins)
        if m:
            out.append((a, f'{m.group(1):7s} 10fd:{int(m.group(2), 16) - 0xfd0:04x}'))
            i += 1
            continue
        out.append((a, ins))
        i += 1
    for a, s in fold_pushes(out):
        print(a, s)


REG16 = {'AL': 'AX', 'AH': 'AX', 'BL': 'BX', 'CL': 'CX', 'DL': 'DX'}


def fold_pushes(rows):
    """Fold register set-up and PUSHes into the following call: 'call f(a, b, ...)'."""
    regs, args, held, res = {}, [], [], []
    for a, s in rows:
        m = re.match(r'(MOV|LEA) (\w\w),(.*)$', s)
        if m and m.group(2) in ('AX', 'BX', 'CX', 'DX', 'DI', 'SI', 'AL'):
            r = m.group(2)
            regs['AX' if r == 'AL' else r] = m.group(3) if m.group(1) == 'MOV' else '&' + m.group(3)
            held.append((a, s))
            continue
        m = re.match(r'XOR (\w\w),(\w\w)$', s)
        if m and m.group(1) == m.group(2):
            regs[m.group(1)] = '0'
            held.append((a, s))
            continue
        if s == 'XOR AH,AH':
            held.append((a, s))
            continue
        m = re.match(r'PUSH (\w\w)$', s)
        if m:
            r = m.group(1)
            args.append(regs.get(r, r))
            held.append((a, s))
            continue
        if s.startswith('call '):
            name = s[len('call    '):].strip()
            res.append((held[0][0] if held else a, f'call    {name}({", ".join(args)})'))
            regs, args, held = {}, [], []
            continue
        res.extend(held)
        held, args, regs = [], [], {}
        res.append((a, s))
    res.extend(held)
    return res


if __name__ == '__main__':
    main()
