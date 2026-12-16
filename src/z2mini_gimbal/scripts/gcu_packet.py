"""Minimal GCU Private Protocol V2.0.6 helpers shared by the Python tools.

The full implementation is the C++ header include/z2mini_gimbal/gcu_protocol.hpp.
Standard library only, no ROS.
"""
import struct

DEFAULT_POD_IP = "192.168.123.108"
UDP_REMOTE_PORT = 2337
UDP_LOCAL_PORT = 2338
TCP_PORT = 2332

BASE_LEN = 72
HOST_HEADER = b"\xA8\xE5"
POD_HEADER = b"\x8A\x5E"


def crc16(data):
    """CRC-16, polynomial 0x1021, initial value 0."""
    crc = 0
    for byte in data:
        crc ^= byte << 8
        for _ in range(8):
            crc = ((crc << 1) ^ 0x1021 if crc & 0x8000 else crc << 1) & 0xFFFF
    return crc


def null_packet(version=2):
    """Host packet with the null command and invalid control values: never moves the gimbal."""
    packet = bytearray(BASE_LEN)
    packet[0:2] = HOST_HEADER
    packet[2:4] = struct.pack("<H", BASE_LEN)
    packet[4] = version
    packet[30] = 0x01  # request the sub frame
    packet[70:72] = struct.pack(">H", crc16(packet[:70]))
    return bytes(packet)


def check_reply(data):
    """Return None for a valid pod packet, otherwise the reason it is invalid."""
    if len(data) < BASE_LEN:
        return "short packet"
    if data[:2] != POD_HEADER:
        return "bad header"
    if struct.unpack_from("<H", data, 2)[0] != len(data):
        return "length field mismatch"
    if struct.unpack(">H", data[-2:])[0] != crc16(data[:-2]):
        return "CRC mismatch"
    return None
