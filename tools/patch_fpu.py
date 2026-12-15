#!/usr/bin/env python3
"""Undo Turbo Pascal's 8087-emulator encoding so a disassembler sees real x87 code.

TP (with $E+) compiles each 8087 instruction as an INT into its emulator:
    CD 34..3B  modrm ...   is  ESC D8..DF modrm ...
    CD 3C  yy  modrm ...   is  ES: ESC (yy|0xC0) modrm ...   (yy seen here: 0x98, 0x9b)
    CD 3D                  is  FWAIT
The patch rewrites them in place, keeping every instruction at its original address:
    CD 3n      -> 9B (D8+n-34)        FWAIT + ESC
    CD 3C yy   -> 90 26 (yy|0xC0)     NOP + ES prefix + ESC
    CD 3D      -> 90 9B               NOP + FWAIT
Only the code of segment 10fd (the interpreter and handlers) is patched; INT 34h..3Dh
are never used for anything else by TP programs.

usage: patch_fpu.py <in.exe> <out.exe>
"""
import sys

SEG_FILE_OFF = 0x1790 + 0xfd0     # file offset of 10fd:0000
SEG_LEN = 0xd000


def main():
    src, dst = sys.argv[1], sys.argv[2]
    d = bytearray(open(src, 'rb').read())
    lo, hi = SEG_FILE_OFF, min(len(d) - 2, SEG_FILE_OFF + SEG_LEN)
    n = {}
    i = lo
    while i < hi:
        if d[i] == 0xCD and 0x34 <= d[i + 1] <= 0x3D:
            k = d[i + 1]
            if k == 0x3D:
                d[i], d[i + 1] = 0x90, 0x9B
                i += 2
            elif k == 0x3C:
                d[i], d[i + 1], d[i + 2] = 0x90, 0x26, d[i + 2] | 0xC0
                i += 3
            else:
                d[i], d[i + 1] = 0x9B, 0xD8 + (k - 0x34)
                i += 2
            n[k] = n.get(k, 0) + 1
            continue
        i += 1
    open(dst, 'wb').write(d)
    print('patched', {hex(k): v for k, v in sorted(n.items())})


if __name__ == '__main__':
    main()
