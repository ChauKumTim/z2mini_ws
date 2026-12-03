# gcu_ping.py
import socket, struct
IP = "192.168.144.108"
T = [0x0000,0x1021,0x2042,0x3063,0x4084,0x50a5,0x60c6,0x70e7,0x8108,0x9129,0xa14a,0xb16b,0xc18c,0xd1ad,0xe1ce,0xf1ef]
def crc16(d):
    c = 0
    for b in d:
        c = ((c << 4) & 0xFFFF) ^ T[((c >> 12) & 15) ^ (b >> 4)]
        c = ((c << 4) & 0xFFFF) ^ T[((c >> 12) & 15) ^ (b & 15)]
    return c
def null_packet(ver):
    p = bytearray(b"\xA8\xE5" + struct.pack("<H", 72) + bytes([ver]))
    p += bytes(6) + b"\x00" + bytes(18) + b"\x01" + bytes(6) + b"\x01" + bytes(31) + b"\x00"
    p += struct.pack(">H", crc16(p))
    assert len(p) == 72
    return bytes(p)
def show(tag, r):
    if not r: print(tag, "-> no reply"); return
    ok = len(r) > 4 and crc16(r[:-2]) == struct.unpack(">H", r[-2:])[0]
    print(tag, "->", len(r), "bytes, header", r[:2].hex(), "mode 0x%02X" % r[5], "CRC", "ok" if ok else "BAD")
for ver in (0x02, 0x01):
    pkt = null_packet(ver)
    try:
        s = socket.create_connection((IP, 2332), timeout=2); s.settimeout(2)
        s.sendall(pkt)
        try: r = s.recv(512)
        except socket.timeout: r = b""
        s.close(); show("TCP 2332 ver %d" % ver, r)
    except Exception as e: print("TCP 2332 ver", ver, "->", e)
    u = socket.socket(socket.AF_INET, socket.SOCK_DGRAM); u.settimeout(2)
    try:
        u.bind(("0.0.0.0", 2338)); u.sendto(pkt, (IP, 2337))
        try: r, _ = u.recvfrom(512)
        except socket.timeout: r = b""
        show("UDP 2337 ver %d" % ver, r)
    except Exception as e: print("UDP 2337 ver", ver, "->", e)
    u.close()