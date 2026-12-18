#!/usr/bin/env python3
"""Capture reference frames for one NAP file.

usage: oneshot.py WORKDIR NAME FILE [MAXTIME] [BAUD]

FILE is the DOS path relative to WORKDIR/dos (e.g. OLD_NAP\\LION.NAP). Frames go to
WORKDIR/refs/NAME_<md5:8>.png, the last one also to NAME.png. Needs Xvfb on DISPLAY :102.
"""
import hashlib, os, subprocess, sys, time, signal, shutil

def ensure_conf(work):
    """Write the DOSBox config used for the refs/ captures, unless one already exists."""
    conf = os.path.join(work, "dosbox.conf")
    if not os.path.exists(conf):
        open(conf, "w").write("[sdl]\nfullscreen=false\noutput=surface\nwaitonerror=false\n"
                              "[dosbox]\nmachine=svga_s3\nmemsize=16\n")
    return conf

if len(sys.argv) < 4:
    sys.exit(__doc__)
DISP = ":102"
WORK = os.path.abspath(sys.argv[1])
DOS = f"{WORK}/dos"
OUT = f"{WORK}/refs"
env = dict(os.environ, DISPLAY=DISP, XAUTHORITY="")
os.makedirs(OUT, exist_ok=True)
name, path = sys.argv[2], sys.argv[3]
maxt = float(sys.argv[4]) if len(sys.argv) > 4 else 20.0
baud = sys.argv[5] if len(sys.argv) > 5 else "115200"

def sh(cmd):
    return subprocess.run(cmd, shell=True, capture_output=True, text=True, env=env).stdout

def winid():
    for line in sh("xwininfo -root -tree").splitlines():
        if "DOSBox" in line and "TURSHOW" in line:
            return line.split()[0]
    return None

p = subprocess.Popen(
    ["dosbox", "-noconfig", "-conf", ensure_conf(WORK),
     "-c", f"mount c {DOS}", "-c", "c:", "-c", r"cd \\",
     "-c", f"TURSHOW {path} -VGA -NOSTAT -B{baud}", "-c", "sleep 300", "-c", "exit"],
    env=env, stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL, start_new_session=True)
shots, t0, n = [], time.time(), 0
while time.time() - t0 < maxt:
    time.sleep(0.4)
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
        order.append(h); os.replace(fp, f"{OUT}/{name}_{h}.png"); last = f"{OUT}/{name}_{h}.png"
    else:
        os.remove(fp)
if last:
    shutil.copyfile(last, f"{OUT}/{name}.png")
print(f"{name}: shots={len(shots)} unique={len(order)} final={last}")
