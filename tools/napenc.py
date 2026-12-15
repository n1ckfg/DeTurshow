#!/usr/bin/env python3
"""Tiny NAPLPS (7-bit) encoder for building TurShow test files.

Coordinates follow TurShow's decoder (FUN_10fd_0630): per operand byte, X bits in 5-3 and Y
bits in 2-0, first bit worth 1.0, then 0.5, ... Negative values are encoded as v + 2.
"""

class Nap:
    def __init__(self, mvl=3, svl=1):
        self.b = bytearray(b'\x18\x1b\x22\x46')     # CAN, designate C1 (as the corpus does)
        self.mvl, self.svl = mvl, svl
        self.mode = None                            # 'pdi' (SO) or 'text' (SI)

    def raw(self, *bs):
        self.b += bytes(bs)
        return self

    def _pdi(self):
        if self.mode != 'pdi':
            self.b.append(0x0e); self.mode = 'pdi'

    def _text(self):
        if self.mode != 'text':
            self.b.append(0x0f); self.mode = 'text'

    @staticmethod
    def _bits(v, n):
        if v < 0: v += 2.0
        q = round(v * (1 << (n - 1)))
        q = max(0, min(q, (1 << n) - 1))
        return [(q >> (n - 1 - i)) & 1 for i in range(n)]

    def coord(self, x, y, mvl=None):
        mvl = mvl or self.mvl
        bx, by = self._bits(x, 3 * mvl), self._bits(y, 3 * mvl)
        out = bytearray()
        for i in range(mvl):
            v = 0x40
            for k in range(3):
                v |= bx[3 * i + k] << (5 - k)
                v |= by[3 * i + k] << (2 - k)
            out.append(v)
        return bytes(out)

    def cmd(self, op, operands=b''):
        self._pdi()
        self.b.append(op); self.b += operands
        return self

    def reset(self, b1=0x7f, b2=0x4f):          return self.cmd(0x20, bytes([b1, b2]))
    def domain(self, mvl, svl, pel=(0.0, 0.0)):
        self.mvl, self.svl = mvl, svl
        return self.cmd(0x21, bytes([0x40 | ((mvl - 1) << 2) | (svl - 1)]) + self.coord(*pel, mvl))
    def text(self, cell_w, cell_h, a0=0x40, a1=0x40):
        """cell_w, cell_h in pixels (converted with maxx=639, yscale=479/0.78)."""
        return self.cmd(0x22, bytes([a0, a1]) + self.coord(cell_w / 639.0, cell_h * 0.78 / 479.0))
    def point_set(self, px, py):
        """px, py: screen pixel of the cell bottom-left (py counted from the top)."""
        return self.cmd(0x24, self.coord(px / 639.0, (479 - py) * 0.78 / 479.0))
    @staticmethod
    def unit(px, py):
        """Screen pixel -> NAPLPS unit coordinates (x / 639, (479 - y) * 0.78 / 479)."""
        return px / 639.0, (479 - py) * 0.78 / 479.0

    def _q(self, v, mvl):
        n = 3 * mvl
        bits = self._bits(v, n)
        q = 0
        for b in bits: q = (q << 1) | b
        val = q / float(1 << (n - 1))
        return val - 2.0 if val > 1.5 else val

    def set_poly(self, pts, filled=True, op=None):
        """SET & POLY with vertices given as screen pixels; relative steps are taken from
        the quantised running point so rounding does not accumulate."""
        m = self.mvl
        ux, uy = self.unit(*pts[0])
        ops = bytearray(self.coord(ux, uy))
        cx, cy = self._q(ux, m), self._q(uy, m)
        for p in pts[1:]:
            tx, ty = self.unit(*p)
            dx, dy = tx - cx, ty - cy
            ops += self.coord(dx, dy)
            cx = cx + self._q(dx, m); cy = cy + self._q(dy, m)
            if cx > 1.5: cx -= 2.0
            if cy > 1.5: cy -= 2.0
        return self.cmd(op if op is not None else (0x37 if filled else 0x36), bytes(ops))

    def set_line(self, pts):
        """SET & LINE (relative) through screen-pixel points."""
        return self.set_poly(pts, op=0x2b)

    def pel_domain(self, mvl, svl, pw, ph):
        """DOMAIN with a logical pel of pw x ph screen pixels."""
        return self.domain(mvl, svl, ((pw + 0.25) / 639.0, (ph + 0.25) * 0.78 / 479.0))

    def select_color(self, c):
        return self.cmd(0x3e, bytes([0x40 | (c << 2)]) + b'\x40' * (self.svl - 1))
    def string(self, s):
        self._text()
        self.b += s.encode('latin-1')
        return self
    def c0(self, *bs):
        self.b += bytes(bs)
        return self
    def save(self, path):
        open(path, 'wb').write(bytes(self.b))
