#!/usr/bin/env python3
"""Capture baud-limited mid-stream TurShow frames plus estimated byte offsets.

usage: grab_partial.py WORKDIR NAP_FILE [BAUD] [INTERVAL]

NAP_FILE's basename must exist in WORKDIR/dos next to TURSHOW.EXE. Writes
WORKDIR/refs_partial/<NAME>_t<sec>.png and <NAME>.csv (seconds,est_bytes,png, with
est_bytes = seconds * BAUD / 10), for matching against ./turshow --stop-after N.
Needs Xvfb on DISPLAY :102 and WORKDIR/dosbox.conf (written by oneshot.py/grab_all.py).
"""
import os
import subprocess
import time
import signal
import sys
import shutil
from pathlib import Path

if len(sys.argv) < 3:
    sys.exit(__doc__)
DISP = ":102"
WORK = os.path.abspath(sys.argv[1])
DOS = f"{WORK}/dos"
REF_PARTIAL = f"{WORK}/refs_partial"

env = dict(os.environ, DISPLAY=DISP, XAUTHORITY="")

def sh(cmd):
    return subprocess.run(cmd, shell=True, capture_output=True, text=True, env=env).stdout

def find_dosbox_window():
    out = []
    for line in sh("xwininfo -root -tree").splitlines():
        if "dosbox" in line.lower() and "0x" in line:
            out.append(line.strip())
    return out

def capture_window(wid, out_path):
    subprocess.run(["import", "-window", wid, out_path], env=env,
                   stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL)

def files_identical(f1, f2):
    try:
        with open(f1, 'rb') as a, open(f2, 'rb') as b:
            return a.read() == b.read()
    except:
        return False

def grab_partial(nap_file, baud=2400, interval=0.5):
    name = Path(nap_file).stem
    nap_path = Path(nap_file).resolve()
    
    os.makedirs(REF_PARTIAL, exist_ok=True)
    csv_path = Path(REF_PARTIAL) / f"{name}.csv"
    
    sh(f"rm -f {REF_PARTIAL}/{name}_t*.png")
    
    cmd = [
        "dosbox", "-noconfig", "-conf", f"{WORK}/dosbox.conf",
        "-c", f"mount c {DOS}",
        "-c", "c:",
        "-c", r"cd \\",
        "-c", f"TURSHOW {nap_path.name} -VGA -NOSTAT -B{baud}"
    ]
    
    print(f"Launching DOSBox: {' '.join(cmd)}")
    
    p = subprocess.Popen(cmd, env=env,
                         stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL,
                         start_new_session=True)
    
    frames = []
    prev_png = None
    start_time = time.time()
    sample_num = 0
    
    try:
        while p.poll() is None:
            elapsed = time.time() - start_time
            sample_num += 1
            
            wins = find_dosbox_window()
            if not wins:
                time.sleep(interval)
                continue
            
            wid = wins[0].split()[0]
            png_path = Path(REF_PARTIAL) / f"{name}_t{elapsed:.1f}.png"
            
            capture_window(wid, str(png_path))
            
            if prev_png and files_identical(prev_png, png_path):
                png_path.unlink()
                print(f"  t={elapsed:.1f}s: duplicate, skipped")
            else:
                est_bytes = int(elapsed * baud / 10)
                frames.append((elapsed, est_bytes, str(png_path)))
                prev_png = str(png_path)
                print(f"  t={elapsed:.1f}s: captured {png_path.name} (est_bytes={est_bytes})")
            
            time.sleep(interval)
    
    finally:
        p.terminate()
        try:
            p.wait(timeout=2)
        except subprocess.TimeoutExpired:
            p.kill()
            p.wait()
    
    with open(csv_path, 'w') as f:
        f.write("seconds,est_bytes,png\n")
        for elapsed, est_bytes, png in frames:
            f.write(f"{elapsed:.1f},{est_bytes},{png}\n")
    
    print(f"Done: {len(frames)} frames captured, CSV at {csv_path}")
    return frames

if __name__ == "__main__":
    nap_file = sys.argv[2]
    baud = int(sys.argv[3]) if len(sys.argv) > 3 else 2400
    interval = float(sys.argv[4]) if len(sys.argv) > 4 else 0.5
    
    grab_partial(nap_file, baud, interval)