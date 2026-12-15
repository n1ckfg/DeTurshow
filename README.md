# DeTurshow

Reverse engineering of **TurShow** (v1.05, 1993, Shawn Rhoads / Software @ Work) — a
DOS NAPLPS viewer — with the goal of a byte-faithful C reimplementation.

`ref/turshow6/` is the original distribution as shipped (EXE, docs, sample `.nap` files).

**Current state:** see [`docs/STATUS.md`](docs/STATUS.md) (measured numbers, source map, open
defects, next steps) and [`docs/LESSONS.md`](docs/LESSONS.md) (what is known about the binary,
dead ends, and how the delegated-agent rounds performed). Short version: the dispatch tables (six of them, 77 handlers) are
regenerated straight from the EXE, and the picture (`src/pdi.c`) and text (`src/text.c`, BGI stroked
fonts in `src/bgi_text.c`) handlers are ported, and the BGI driver's fill, line-clipping and arc quirks are fitted against
the real TurShow in DOSBox. 22 of the 30 files are byte-identical; most of the rest are
animations or references captured early. Read the top section of `STATUS.md` first.

```bash
make                                   # -> ./turshow
./turshow ref/turshow6/old_nap/LION.NAP /tmp/lion.png
python3 tools/verify.py /tmp/lion.png refs/LION.png     # per-file diff
python3 tools/verify.py --all /tmp/out                  # whole-corpus JSON summary
make primitives                        # raster primitive self-test
```

## Ground truth

`refs/` holds screenshots of **TurShow's own output**, captured under DOSBox 0.74-3 on a
headless Xvfb display (`:102`), machine `svga_s3`, launched with `-noconfig` and an
explicit `mount c`, then:

    TURSHOW <FILE> -VGA -NOSTAT -B115200

`-VGA` forces 640×480×16; `-NOSTAT` suppresses the statistics screen. `-B115200`
raises the simulated playback baud rate so a file renders in ~1 s instead of ~140 s
(the throughput limit is a real part of TurShow's behaviour, not a capture artifact).

Files:

    refs/<NAME>.png            final frame of the file
    refs/<NAME>_<md5:8>.png    every distinct frame seen, in order

Many of the samples are animations rather than single images (STAR 14 frames,
ELEPHNTS 13, FLIP3 11, TEST 10, HALLEYS 10), so the reimplementation has to handle
frame sequencing, not just one page.

Notes on the corpus:

- `old_nap/COMSANTA.NAP` is not NAPLPS — it is a 28-byte ASCII file. TurShow exits
  immediately on it. It is excluded from `refs/`.
- Two encodings occur in the corpus: 7-bit padded (`18 1b 22 46 1b 45 1f 40 40 0e 20 7f…`)
  and 8-bit Telidon (`18 1b 22 46 85 1f 40 40 a0 ff cf a1…`, ~94–99 % high-bit bytes).
- `test.nap` is 7-bit (`1b 25 41` = `ESC % A`), 35 835 bytes, and animated.

## Decompilation

`docs/decomp.c` is the Ghidra 12.2 headless decompilation of `TURSHOW.EXE`
(`x86:LE:16:Real Mode`, MZ loader, 332 functions, 331 decompiled).

Turbo Pascal unit layout by code segment:

| segment | functions | contents |
|---|---|---|
| `1000` | 3 | program entry / unit init chain |
| `10fd` | 58 | **the application**: NAPLPS interpreter and drawing |
| `27bb` | 101 | Crt / string runtime |
| `2ba9` | 117 | System runtime |
| `1de6` | 25 | BGI graphics |
| `2b47` | 24 | BGI graphics |
| `27ad` | 4 | misc |

The interpreter is `FUN_10fd_9d9f` @ `10fd:9d9f` (2 395 bytes): a byte-at-a-time state
machine over `DS:2278` (1 = normal, 2 = after `0x1b`, 3 = after the `-0x40` translation),
with the current opcode in `DS:2266` and arithmetic operand in `DS:226a`, dispatching
through four `opcode*7` far-pointer jump tables at `DS:`-relative `-0x6000`, `-0x5899`,
`-0x5240`, `-0x4c0e`. Ghidra could not recover those tables; they are read straight out
of the image.

## Layout

    src/            C reimplementation (C99, no dependencies beyond libc)
    tools/          capture drivers, opcode-table extraction, pixel-diff verifier
    docs/           decompilation and reverse-engineering notes
      STATUS.md     handoff: measured state, source map, open defects, next steps
      LESSONS.md    binary facts, dead ends, delegation post-mortem
      experiments/  saved patches from the M7 A/B (neither arm merged)
    refs/           TurShow reference frames (ground truth)
    refs_partial/   mid-stream frames + byte offsets for LION/ZEBRAS (partial-render oracle)
    ref/turshow6/   original distribution
