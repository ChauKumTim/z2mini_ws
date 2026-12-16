#!/usr/bin/env python3
"""Check the connection to the pod over TCP and UDP, without ROS.

Sends null commands only: the gimbal does not move. Stop gimbal_node first, it owns UDP 2338.
"""
import argparse
import pathlib
import socket
import sys

sys.path.insert(0, str(pathlib.Path(__file__).resolve().parent / "src/z2mini_gimbal/scripts"))
import gcu_packet as gcu  # noqa: E402

TIMEOUT_S = 2


def ask_tcp(ip, packet):
    with socket.create_connection((ip, gcu.TCP_PORT), timeout=TIMEOUT_S) as sock:
        sock.sendall(packet)
        return sock.recv(512)


def ask_udp(ip, packet):
    with socket.socket(socket.AF_INET, socket.SOCK_DGRAM) as sock:
        sock.settimeout(TIMEOUT_S)
        sock.bind(("0.0.0.0", gcu.UDP_LOCAL_PORT))
        sock.sendto(packet, (ip, gcu.UDP_REMOTE_PORT))
        return sock.recvfrom(512)[0]


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("ip", nargs="?", default=gcu.DEFAULT_POD_IP)
    args = parser.parse_args()

    any_ok = False
    for version in (2, 1):
        for name, ask in (("TCP %d" % gcu.TCP_PORT, ask_tcp),
                          ("UDP %d" % gcu.UDP_REMOTE_PORT, ask_udp)):
            tag = "%s ver %d ->" % (name, version)
            try:
                reply = ask(args.ip, gcu.null_packet(version))
            except socket.timeout:
                print(tag, "no reply")
                continue
            except OSError as e:
                print(tag, e)
                continue
            error = gcu.check_reply(reply)
            any_ok = any_ok or error is None
            print(tag, len(reply), "bytes,", error or "mode 0x%02X, CRC ok" % reply[5])
    return 0 if any_ok else 1


if __name__ == "__main__":
    sys.exit(main())
