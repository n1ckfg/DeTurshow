#!/usr/bin/env python3
"""Render every NAP via DOSBox TURSHOW (-B115200) and capture reference PNGs."""
import hashlib, os, subprocess, time, signal, shutil

DISP = ":102"
WORK = "/home/pi/hermes-workspace/turshow-work"
DOS = f"{WORK}/dos"
OUT = f"{WORK}/refs"
os.makedirs(OUT, exist_ok=True)
env = dict(os.environ, DISPLAY=DISP, XAUTHORITY="")

files = [("TEST", "TEST.NAP")] + [(n[:-4], "OLD_NAP\\" + n) for n in sorted(os.listdir(f"{DOS}/old_nap"))]
conf = f"{WORK}/dosbox.conf"
log = open(f"{WORK}/grab_all2.log", "w", buffering=1)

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
