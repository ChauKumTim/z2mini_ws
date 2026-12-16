#!/usr/bin/env python3
"""Save replies of the real pod as test data (test/data/reply_<i>.hex).

Sends null commands only: the gimbal does not move. Stop gimbal_node first, it owns UDP 2338.
"""
import argparse
import pathlib
import socket
import sys
import time

import gcu_packet as gcu

DATA_DIR = pathlib.Path(__file__).resolve().parent.parent / "test" / "data"


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("ip", nargs="?", default=gcu.DEFAULT_POD_IP)
    parser.add_argument("count", nargs="?", type=int, default=5, help="packets to send")
    args = parser.parse_args()

    saved = 0
    with socket.socket(socket.AF_INET, socket.SOCK_DGRAM) as sock:
        sock.bind(("0.0.0.0", gcu.UDP_LOCAL_PORT))
        sock.settimeout(1)
        for _ in range(args.count):
            sock.sendto(gcu.null_packet(), (args.ip, gcu.UDP_REMOTE_PORT))
            try:
                reply, _ = sock.recvfrom(512)
            except socket.timeout:
                print("no reply")
                continue
            error = gcu.check_reply(reply)
            print(len(reply), "bytes,", error or "mode 0x%02X, CRC ok" % reply[5])
            if error is None:
                path = DATA_DIR / ("reply_%d.hex" % saved)
                path.write_text(reply.hex(" ").upper() + "\n")
                saved += 1
            time.sleep(0.03)
    print("saved", saved, "replies to", DATA_DIR)
    return 0 if saved else 1


if __name__ == "__main__":
    sys.exit(main())
