// Golden-packet tests: PDF "GCU Private Protocol V2.0.6" appendices 1, 2, 5 (PDF p24-36),
// plus any real replies captured from the pod in test/data/*.hex (one packet per file).
#include <gtest/gtest.h>

#include <dirent.h>

#include <fstream>
#include <sstream>
#include <string>
#include <vector>

#include "z2mini_gimbal/gcu_protocol.hpp"

namespace gcu = z2mini_gimbal::gcu;

static std::vector<uint8_t> hex(const std::string & s)
{
  std::vector<uint8_t> v;
  std::istringstream is(s);
  std::string tok;
  while (is >> tok) {v.push_back(static_cast<uint8_t>(std::stoul(tok, nullptr, 16)));}
  return v;
}

static void expect_crc(const std::vector<uint8_t> & p, uint8_t hi, uint8_t lo)
{
  ASSERT_GE(p.size(), 2u);
  EXPECT_EQ(p[p.size() - 2], hi);
  EXPECT_EQ(p[p.size() - 1], lo);
  EXPECT_EQ(gcu::get_u16(p.data(), 2), p.size());
}

TEST(Crc, Appendix1FullHostPacket)
{
  const auto p = hex(
    "A8 E5 48 00 02 00 00 64 00 9C FF 05 94 FB 65 00 C0 5D 70 00 90 FF 70 00 40 08 "
    "C0 F7 40 08 01 00 00 00 00 00 00 01 24 F2 DF 65 16 EE AA 16 A3 A0 00 00 13 B0 "
    "0C 06 15 E6 08 58 2F 00 00 00 00 00 00 00 00 00 00 00 5D 1B");
  ASSERT_EQ(p.size(), 72u);
  EXPECT_EQ(gcu::crc16(p.data(), 70), 0x5D1B);
}

TEST(Encode, NullCommand)
{
  gcu::HostFrame f;  // version 2, sub request 0x01, everything else zero
  const auto p = gcu::encode_host(f);
  ASSERT_EQ(p.size(), 72u);
  EXPECT_EQ(p[0], 0xA8);
  EXPECT_EQ(p[1], 0xE5);
  EXPECT_EQ(p[30], 0x01);
  expect_crc(p, 0xFD, 0x13);
}

TEST(Encode, PitchControlPlus100)
{
  gcu::HostFrame f;
  f.ctrl_pitch = 100;
  f.ctrl_valid = true;
  const auto p = gcu::encode_host(f);
  EXPECT_EQ(p[7], 0x64);
  EXPECT_EQ(p[11], 0x04);
  expect_crc(p, 0xE7, 0x9F);
}

TEST(Encode, PitchControlMinus100)
{
  gcu::HostFrame f;
  f.ctrl_pitch = -100;
  f.ctrl_valid = true;
  const auto p = gcu::encode_host(f);
  EXPECT_EQ(p[7], 0x9C);
  EXPECT_EQ(p[8], 0xFF);
  expect_crc(p, 0x0F, 0x0E);
}

TEST(Encode, HeadLockYawRate10dps)
{
  gcu::HostFrame f;
  f.ctrl_yaw = 1000;
  f.ctrl_valid = true;
  f.cmd = gcu::kHeadLock;
  expect_crc(gcu::encode_host(f), 0xDE, 0x79);
}

TEST(Encode, Neutral)
{
  gcu::HostFrame f;
  f.cmd = gcu::kNeutral;
  expect_crc(gcu::encode_host(f), 0xCD, 0x70);
}

TEST(Encode, AngleControlPitch45Yaw60)
{
  gcu::HostFrame f;
  f.sub_request = 0x00;  // this PDF example requests no sub frame
  f.ctrl_pitch = 4500;
  f.ctrl_yaw = 6000;
  f.ctrl_valid = true;
  f.cmd = gcu::kAngle;
  const auto p = gcu::encode_host(f);
  EXPECT_EQ(p[7], 0x94);
  EXPECT_EQ(p[8], 0x11);
  EXPECT_EQ(p[9], 0x70);
  EXPECT_EQ(p[10], 0x17);
  expect_crc(p, 0x4A, 0x53);
}

TEST(Encode, EulerPitchMinus45)
{
  gcu::HostFrame f;
  f.sub_request = 0x00;
  f.ctrl_pitch = -4500;
  f.ctrl_valid = true;
  f.cmd = gcu::kEuler;
  expect_crc(gcu::encode_host(f), 0xA5, 0x6A);
}

TEST(Encode, ClickToAimWithParams)
{
  gcu::HostFrame f;
  f.cmd = gcu::kClickAim;
  f.params = {0x01, 0x64, 0x00, 0x64, 0x00};
  const auto p = gcu::encode_host(f);
  ASSERT_EQ(p.size(), 77u);
  EXPECT_EQ(p[2], 0x4D);
  expect_crc(p, 0x48, 0xAF);
}

TEST(Encode, PipMode3AndNext)
{
  gcu::HostFrame f;
  f.cmd = gcu::kPip;
  f.params = {0x03};
  expect_crc(gcu::encode_host(f), 0xB9, 0x55);
  f.params = {0x00};
  expect_crc(gcu::encode_host(f), 0x89, 0x36);
}

TEST(Encode, OsdOnOff)
{
  gcu::HostFrame f;
  f.sub_request = 0x00;
  f.cmd = gcu::kOsd;
  f.params = {0x01};
  expect_crc(gcu::encode_host(f), 0xB8, 0x60);
  f.params = {0x00};
  expect_crc(gcu::encode_host(f), 0xA8, 0x41);
}

TEST(Encode, Shutter)
{
  gcu::HostFrame f;
  f.cmd = gcu::kShutter;
  f.params = {0x01};
  expect_crc(gcu::encode_host(f), 0x5B, 0x6C);
}

TEST(Encode, PaletteNextAndMode3)
{
  gcu::HostFrame f;
  f.cmd = gcu::kPalette;
  f.params = {0x02, 0x00};  // "Next palette option"
  const auto p = gcu::encode_host(f);
  ASSERT_EQ(p.size(), 74u);
  EXPECT_EQ(p[2], 0x4A);
  expect_crc(p, 0x8B, 0xE6);
  f.params = {0x02, 0x03};  // "Palette mode 3"
  expect_crc(gcu::encode_host(f), 0xBB, 0x85);
}

static const char * kAppendix2Reply =
  "8A 5E 49 00 02 12 01 80 0C FE F4 01 DD FC 20 00 4A 18 FF FF A5 03 47 18 FF FF "
  "01 00 FE FF 00 00 00 00 00 00 00 01 1F 32 29 00 00 06 17 00 00 24 F2 DF 65 16 EE "
  "AA 16 A3 A0 00 00 2B 01 14 00 00 00 00 08 00 00 20 00 EC 85";

TEST(Decode, Appendix2Reply)
{
  const auto p = hex(kAppendix2Reply);
  ASSERT_EQ(p.size(), 73u);
  gcu::PodReply r;
  std::string err;
  ASSERT_TRUE(gcu::decode_pod(p.data(), p.size(), r, &err)) << err;
  EXPECT_EQ(r.version, 2);
  EXPECT_EQ(r.mode, 0x12);
  EXPECT_EQ(r.target_miss_x, -500);
  EXPECT_EQ(r.target_miss_y, 500);
  EXPECT_EQ(r.rel[0], -803);
  EXPECT_EQ(r.rel[1], 32);
  EXPECT_EQ(r.rel[2], 6218);
  EXPECT_EQ(r.abs_roll, -1);
  EXPECT_EQ(r.abs_pitch, 933);
  EXPECT_EQ(r.abs_yaw, 6215);
  EXPECT_EQ(r.omega[0], -1);
  EXPECT_EQ(r.omega[1], 1);
  EXPECT_EQ(r.omega[2], -2);
  EXPECT_TRUE(r.has_sub);
  EXPECT_EQ(r.hw_version, 0x1F);
  EXPECT_EQ(r.fw_version, 0x32);
  EXPECT_EQ(r.pod_code, 41);  // D-90AI in this example
  EXPECT_EQ(r.target_dist_dm, 5894);
  EXPECT_EQ(r.zoom1_dx, 299);
  EXPECT_EQ(r.zoom2_dx, 20);
  EXPECT_EQ(r.time_zone, 8);
  EXPECT_EQ(r.order, 0x20);
  ASSERT_EQ(r.exec_state.size(), 1u);
  EXPECT_EQ(r.exec_state[0], 0x00);
}

TEST(Decode, RejectsBadCrcHeaderLength)
{
  auto p = hex(kAppendix2Reply);
  gcu::PodReply r;
  auto bad = p;
  bad[20] ^= 0x01;
  EXPECT_FALSE(gcu::decode_pod(bad.data(), bad.size(), r));
  bad = p;
  std::swap(bad[bad.size() - 1], bad[bad.size() - 2]);  // little-endian CRC must fail
  EXPECT_FALSE(gcu::decode_pod(bad.data(), bad.size(), r));
  bad = p;
  bad[0] = 0xA8;
  EXPECT_FALSE(gcu::decode_pod(bad.data(), bad.size(), r));
  EXPECT_FALSE(gcu::decode_pod(p.data(), 60, r));
  bad = p;
  bad.pop_back();
  EXPECT_FALSE(gcu::decode_pod(bad.data(), bad.size(), r));
}

TEST(Decode, PipModeAndStatusBits)
{
  gcu::PodReply r;
  r.camera_status = 0x2013;  // OSD on, recording, pip 3
  r.pod_status = 0x1001;
  EXPECT_EQ(r.pip_mode(), 3);
  EXPECT_TRUE(r.recording());
  EXPECT_TRUE(r.osd_on());
  EXPECT_TRUE(r.power_on_upward());
  EXPECT_TRUE(r.tracking_ok());
}

TEST(Stream, ReassemblesSplitAndGarbage)
{
  const auto a = hex(kAppendix2Reply);
  std::vector<uint8_t> buf = {0x00, 0x8A, 0x11};  // garbage incl. a lone header byte
  buf.insert(buf.end(), a.begin(), a.begin() + 30);
  size_t start = 0;
  EXPECT_EQ(gcu::find_pod_frame(buf, &start), 0u);  // incomplete
  buf.insert(buf.end(), a.begin() + 30, a.end());
  buf.insert(buf.end(), a.begin(), a.end());
  size_t len = gcu::find_pod_frame(buf, &start);
  ASSERT_EQ(len, a.size());
  EXPECT_EQ(start, 3u);
  buf.erase(buf.begin(), buf.begin() + static_cast<long>(start + len));
  len = gcu::find_pod_frame(buf, &start);
  EXPECT_EQ(start, 0u);
  EXPECT_EQ(len, a.size());
}

// Real replies captured from the pod (scripts/capture_replies.py). Skipped if none yet.
TEST(RealPod, CapturedRepliesDecode)
{
  DIR * d = opendir(TEST_DATA_DIR);
  if (!d) {GTEST_SKIP() << "no " TEST_DATA_DIR;}
  int n = 0;
  while (dirent * e = readdir(d)) {
    const std::string name = e->d_name;
    if (name.size() < 5 || name.substr(name.size() - 4) != ".hex") {continue;}
    std::ifstream f(std::string(TEST_DATA_DIR) + "/" + name);
    std::stringstream ss;
    ss << f.rdbuf();
    const auto p = hex(ss.str());
    gcu::PodReply r;
    std::string err;
    EXPECT_TRUE(gcu::decode_pod(p.data(), p.size(), r, &err)) << name << ": " << err;
    ++n;
  }
  closedir(d);
  if (n == 0) {GTEST_SKIP() << "no captured replies in test/data yet";}
}
