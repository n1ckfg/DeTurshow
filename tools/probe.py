#!/usr/bin/env python3
import os, subprocess, time, signal, sys
DISP=":102"; WORK="/home/pi/hermes-workspace/turshow-work"; DOS=f"{WORK}/dos"
env=dict(os.environ, DISPLAY=DISP, XAUTHORITY="")
name=sys.argv[1]
def sh(c): return subprocess.run(c, shell=True, capture_output=True, text=True, env=env).stdout
def wins():
    out=[]
    for line in sh("xwininfo -root -tree").splitlines():
        if "dosbox" in line.lower() and "0x" in line:
            out.append(line.strip())
    return out
p=subprocess.Popen(["dosbox","-noconfig","-conf",f"{WORK}/dosbox.conf","-c",f"mount c {DOS}","-c","c:","-c",r"cd \\","-c",f"TURSHOW {name} -VGA -NOSTAT -B9600","-c","sleep 300","-c","exit"],env=env,stdout=subprocess.DEVNULL,stderr=subprocess.DEVNULL,start_new_session=True)
for i in range(12):
    time.sleep(1)
    w=wins()
    print(i+1, w[0][:120] if w else "NO WINDOW")
    if w:
        wid=w[0].split()[0]
        sh(f"import -window {wid} /tmp/probe_{name}_{i+1}.png")
p.kill()
