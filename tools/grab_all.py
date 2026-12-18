#!/usr/bin/env python3
"""Render every NAP via DOSBox TURSHOW (-B115200) and capture reference PNGs.

usage: grab_all.py WORKDIR

WORKDIR/dos must hold TURSHOW.EXE, TEST.NAP and old_nap/ (8.3 names). Captures go to
WORKDIR/refs/, a log to WORKDIR/grab_all.log. Needs Xvfb running on DISPLAY :102.
"""
import hashlib, os, subprocess, sys, time, signal, shutil

def ensure_conf(work):
    """Write the DOSBox config used for the refs/ captures, unless one already exists."""
    conf = os.path.join(work, "dosbox.conf")
    if not os.path.exists(conf):
        open(conf, "w").write("[sdl]\nfullscreen=false\noutput=surface\nwaitonerror=false\n"
                              "[dosbox]\nmachine=svga_s3\nmemsize=16\n")
    return conf

if len(sys.argv) != 2:
    sys.exit(__doc__)
DISP = ":102"
WORK = os.path.abspath(sys.argv[1])
DOS = f"{WORK}/dos"
OUT = f"{WORK}/refs"
os.makedirs(OUT, exist_ok=True)
env = dict(os.environ, DISPLAY=DISP, XAUTHORITY="")

files = [("TEST", "TEST.NAP")] + [(n[:-4], "OLD_NAP\\" + n) for n in sorted(os.listdir(f"{DOS}/old_nap"))]
conf = ensure_conf(WORK)
log = open(f"{WORK}/grab_all.log", "w", buffering=1)

def sh(cmd):
    return subprocess.run(cmd, shell=True, capture_output=True, text=True, env=env).stdout

def winid():
    for line in sh("xwininfo -root -tree").splitlines():
        if "DOSBox" in line and "TURSHOW" in line:
            return line.split()[0]
    return None

for name, path in files:
    p = subprocess.Popen(
        ["dosbox", "-noconfig", "-conf", conf,
         "-c", f"mount c {DOS}", "-c", "c:", "-c", r"cd \\",
         "-c", f"TURSHOW {path} -VGA -NOSTAT -B115200", "-c", "sleep 400", "-c", "exit"],
        env=env, stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL, start_new_session=True)
    shots, t0, n = [], time.time(), 0
    while time.time() - t0 < 14:
        time.sleep(0.6)
        if time.time() - t0 < 5:
            continue
        w = winid()
        if not w:
            continue
        if "640x480+0+0" not in sh(f"xwininfo -id {w}"):
            continue
        n += 1
        fp = f"{OUT}/_{name}_{n:02d}.png"
        sh(f"import -window {w} {fp}")
        if os.path.exists(fp) and os.path.getsize(fp) > 1000:
            shots.append((hashlib.md5(open(fp, "rb").read()).hexdigest()[:8], fp))
    try:
        os.killpg(p.pid, signal.SIGTERM)
    except ProcessLookupError:
        pass
    try:
        p.wait(timeout=5)
    except subprocess.TimeoutExpired:
        p.kill()
    order, last = [], None
    for h, fp in shots:
        if h not in order:
            order.append(h)
            os.replace(fp, f"{OUT}/{name}_{h}.png")
            last = f"{OUT}/{name}_{h}.png"
        else:
            os.remove(fp)
    if last:
        shutil.copyfile(last, f"{OUT}/{name}.png")
    log.write(f"{name:9s} shots={len(shots):2d} unique={len(order)} final={os.path.basename(last) if last else 'NONE'}\n")
    time.sleep(1.5)
log.write("DONE\n")
log.close()
