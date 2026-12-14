#!/usr/bin/env python3
"""Capture reference render for one NAP: oneshot.py NAME FILE [maxtime]"""
import hashlib, os, subprocess, sys, time, signal, shutil

DISP = ":102"
WORK = "/home/pi/hermes-workspace/turshow-work"
DOS = f"{WORK}/dos"
OUT = f"{WORK}/refs"
env = dict(os.environ, DISPLAY=DISP, XAUTHORITY="")
name, path = sys.argv[1], sys.argv[2]
maxt = float(sys.argv[3]) if len(sys.argv) > 3 else 20.0
baud = sys.argv[4] if len(sys.argv) > 4 else "115200"

def sh(cmd):
    return subprocess.run(cmd, shell=True, capture_output=True, text=True, env=env).stdout

def winid():
    for line in sh("xwininfo -root -tree").splitlines():
        if "DOSBox" in line and "TURSHOW" in line:
            return line.split()[0]
    return None

p = subprocess.Popen(
    ["dosbox", "-noconfig", "-conf", f"{WORK}/dosbox.conf",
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
