#!/usr/bin/env python3
"""Render NAP files with the real TurShow in DOSBox and save the final screen.

usage: capture.py DOSDIR OUTDIR FILE.NAP [FILE.NAP ...] [--wait S] [--display :102]

DOSDIR must hold TURSHOW.EXE and the NAP files (8.3 names). Needs a running X server
(Xvfb) on the display. Each file gets OUTDIR/<NAME>.png, the last distinct frame.
"""
import hashlib, os, signal, subprocess, sys, time

args = sys.argv[1:]
wait, disp = 6.0, ":102"
if '--wait' in args:
    i = args.index('--wait'); wait = float(args[i + 1]); del args[i:i + 2]
if '--display' in args:
    i = args.index('--display'); disp = args[i + 1]; del args[i:i + 2]
dosdir, outdir, files = args[0], args[1], args[2:]
os.makedirs(outdir, exist_ok=True)
env = dict(os.environ, DISPLAY=disp, XAUTHORITY="")
conf = os.path.join(outdir, "_dosbox.conf")
open(conf, "w").write("[sdl]\nfullscreen=false\noutput=surface\nwaitonerror=false\n"
                      "[dosbox]\nmachine=svga_s3\nmemsize=16\n")

def sh(cmd):
    return subprocess.run(cmd, shell=True, capture_output=True, text=True, env=env).stdout

def winid():
    for line in sh("xwininfo -root -tree").splitlines():
        if "DOSBox" in line and "TURSHOW" in line:
            return line.split()[0]
    return None

for f in files:
    name = os.path.splitext(os.path.basename(f))[0].upper()
    p = subprocess.Popen(
        ["dosbox", "-noconfig", "-conf", conf, "-c", f"mount c {dosdir}", "-c", "c:",
         "-c", f"TURSHOW {os.path.basename(f)} -VGA -NOSTAT -B115200", "-c", "exit"],
        env=env, stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL, start_new_session=True)
    t0, last, lasth, n = time.time(), None, None, 0
    while time.time() - t0 < wait:
        time.sleep(0.5)
        w = winid()
        if not w or "640x480+0+0" not in sh(f"xwininfo -id {w}"):
            continue
        fp = os.path.join(outdir, f"_{name}.png")
        sh(f"import -window {w} {fp}")
        if os.path.exists(fp) and os.path.getsize(fp) > 500:
            h = hashlib.md5(open(fp, "rb").read()).hexdigest()
            if h != lasth: n += 1
            lasth = h
            os.replace(fp, os.path.join(outdir, f"{name}.png")); last = name
    try:
        os.killpg(p.pid, signal.SIGTERM)
    except ProcessLookupError:
        pass
    try:
        p.wait(timeout=5)
    except subprocess.TimeoutExpired:
        os.killpg(p.pid, signal.SIGKILL)
    print(f"{name}: {'ok' if last else 'NO CAPTURE'} ({n} distinct)", flush=True)
    time.sleep(1.0)
