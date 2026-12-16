#!/usr/bin/env python3
"""Send N null packets to the pod (UDP 2337, local 2338) and save each CRC-valid reply as
test/data/reply_<i>.hex. Null commands only: the gimbal does not move.
Stop gimbal_node first (it owns local port 2338)."""
import os, socket, struct, sys, time
IP = sys.argv[1] if len(sys.argv) > 1 else "192.168.123.108"
N = int(sys.argv[2]) if len(sys.argv) > 2 else 5
OUT = os.path.join(os.path.dirname(os.path.abspath(__file__)), "..", "test", "data")
T = [0x0000,0x1021,0x2042,0x3063,0x4084,0x50a5,0x60c6,0x70e7,0x8108,0x9129,0xa14a,0xb16b,0xc18c,0xd1ad,0xe1ce,0xf1ef]
def crc16(d):
    c = 0
    for b in d:
        c = ((c << 4) & 0xFFFF) ^ T[((c >> 12) & 15) ^ (b >> 4)]
        c = ((c << 4) & 0xFFFF) ^ T[((c >> 12) & 15) ^ (b & 15)]
    return c
p = bytearray(72); p[0:2] = b"\xA8\xE5"; p[2:4] = struct.pack("<H", 72); p[4] = 2; p[30] = 1
p[70:72] = struct.pack(">H", crc16(p[:70]))
s = socket.socket(socket.AF_INET, socket.SOCK_DGRAM); s.bind(("0.0.0.0", 2338)); s.settimeout(1)
saved = 0
for i in range(N):
    s.sendto(bytes(p), (IP, 2337))
    try: r, _ = s.recvfrom(512)
    except socket.timeout: print("no reply"); continue
    ok = crc16(r[:-2]) == struct.unpack(">H", r[-2:])[0]
    print(len(r), "bytes, mode 0x%02X, crc %s" % (r[5], "ok" if ok else "BAD"))
    if ok:
        with open(os.path.join(OUT, "reply_%d.hex" % saved), "w") as f: f.write(r.hex(" ").upper() + "\n")
        saved += 1
    time.sleep(0.03)
print("saved", saved, "replies to", os.path.normpath(OUT))
