"""Tests of scripts/gcu_packet.py. Run: python3 src/z2mini_gimbal/test/test_gcu_packet.py"""
import pathlib
import sys
import unittest

HERE = pathlib.Path(__file__).resolve().parent
sys.path.insert(0, str(HERE.parent / "scripts"))
import gcu_packet as gcu  # noqa: E402


class GcuPacketTest(unittest.TestCase):
    def test_null_packet_matches_the_pdf(self):
        packet = gcu.null_packet()  # PDF appendix 5, "Null command"
        self.assertEqual(len(packet), 72)
        self.assertEqual(packet[-2:], b"\xFD\x13")

    def test_captured_replies_are_valid(self):
        files = sorted((HERE / "data").glob("*.hex"))
        self.assertTrue(files)
        for path in files:
            self.assertIsNone(gcu.check_reply(bytes.fromhex(path.read_text())), path.name)

    def test_damaged_replies_are_rejected(self):
        good = bytes.fromhex((HERE / "data" / "reply_0.hex").read_text())
        self.assertEqual(gcu.check_reply(good[:-1] + bytes([good[-1] ^ 1])), "CRC mismatch")
        self.assertEqual(gcu.check_reply(b"\x00" + good[1:]), "bad header")
        self.assertEqual(gcu.check_reply(good[:60]), "short packet")
        self.assertEqual(gcu.check_reply(good + b"\x00"), "length field mismatch")


if __name__ == "__main__":
    unittest.main()
