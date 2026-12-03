// GCU Private Protocol V2.0.6 (Xianfei Z-2Mini). Pure C++17, header-only, no ROS.
// All multi-byte fields are packed/unpacked byte by byte: independent of host endianness.
// Little-endian everywhere except the CRC (high byte first), verified against the real pod.
#pragma once

#include <cstddef>
#include <cstdint>
#include <string>
#include <vector>

namespace z2mini_gimbal::gcu
{

constexpr uint8_t kHostHeader0 = 0xA8, kHostHeader1 = 0xE5;
constexpr uint8_t kPodHeader0 = 0x8A, kPodHeader1 = 0x5E;
constexpr size_t kBaseLen = 72;  // host/pod packet without parameter bytes
constexpr uint8_t kDefaultVersion = 0x02;

// Command (order) bytes
enum Cmd : uint8_t
{
  kNull = 0x00,
  kCalibrate = 0x01,
  kNeutral = 0x03,
  kAngle = 0x10,
  kHeadLock = 0x11,
  kHeadFollow = 0x12,
  kOrthoview = 0x13,
  kEuler = 0x14,
  kGazeGeo = 0x15,
  kGazeLock = 0x16,
  kTrack = 0x17,
  kClickAim = 0x1A,
  kFpv = 0x1C,
  kShutter = 0x20,
  kRecord = 0x21,
  kOsd = 0x73,
  kPalette = 0x2A,
  kPip = 0x74,
  kDetect = 0x75,
};

inline uint16_t crc16(const uint8_t * p, size_t len)
{
  static const uint16_t tab[16] = {0x0000, 0x1021, 0x2042, 0x3063, 0x4084, 0x50a5, 0x60c6, 0x70e7,
                                   0x8108, 0x9129, 0xa14a, 0xb16b, 0xc18c, 0xd1ad, 0xe1ce, 0xf1ef};
  uint16_t crc = 0;
  for (size_t i = 0; i < len; ++i) {
    uint8_t da = static_cast<uint8_t>(crc >> 12);
    crc = static_cast<uint16_t>(crc << 4);
    crc ^= tab[da ^ (p[i] >> 4)];
    da = static_cast<uint8_t>(crc >> 12);
    crc = static_cast<uint16_t>(crc << 4);
    crc ^= tab[da ^ (p[i] & 0x0F)];
  }
  return crc;
}

inline void put_s16(uint8_t * b, size_t off, int16_t v)
{
  const uint16_t u = static_cast<uint16_t>(v);
  b[off] = static_cast<uint8_t>(u & 0xFF);
  b[off + 1] = static_cast<uint8_t>(u >> 8);
}
inline void put_s32(uint8_t * b, size_t off, int32_t v)
{
  const uint32_t u = static_cast<uint32_t>(v);
  for (int i = 0; i < 4; ++i) {b[off + i] = static_cast<uint8_t>((u >> (8 * i)) & 0xFF);}
}
inline uint16_t get_u16(const uint8_t * b, size_t off)
{
  return static_cast<uint16_t>(b[off] | (b[off + 1] << 8));
}
inline int16_t get_s16(const uint8_t * b, size_t off)
{
  return static_cast<int16_t>(get_u16(b, off));
}
inline int32_t get_s32(const uint8_t * b, size_t off)
{
  const uint32_t u = static_cast<uint32_t>(b[off]) | (static_cast<uint32_t>(b[off + 1]) << 8) |
    (static_cast<uint32_t>(b[off + 2]) << 16) | (static_cast<uint32_t>(b[off + 3]) << 24);
  return static_cast<int32_t>(u);
}

// ---------------------------------------------------------------- host -> pod
struct HostFrame
{
  uint8_t version = kDefaultVersion;
  // Control values (bytes 5-10). Meaning depends on the active mode (see README):
  //   rate modes: 0.1 deg/s units (at 1x zoom), +-1500; angle modes: 0.01 deg, +-18000.
  int16_t ctrl_roll = 0, ctrl_pitch = 0, ctrl_yaw = 0;
  bool ctrl_valid = false;  // status B2
  bool ins_valid = false;   // status B0
  // Carrier attitude, 0.01 deg (bytes 12-17). yaw is U16 [0,36000)
  int16_t carrier_roll = 0, carrier_pitch = 0;
  uint16_t carrier_yaw = 0;
  // Carrier acceleration (0.01 m/s^2) and velocity (bytes 18-29). Left 0 by this driver.
  int16_t acc_n = 0, acc_e = 0, acc_u = 0, vel_n = 0, vel_e = 0, vel_u = 0;
  uint8_t sub_request = 0x01;  // byte 30: sub frame the pod should return
  uint8_t cmd = kNull;         // byte 69
  std::vector<uint8_t> params; // bytes 70..
};

inline std::vector<uint8_t> encode_host(const HostFrame & f)
{
  const size_t total = kBaseLen + f.params.size();
  std::vector<uint8_t> b(total, 0);
  b[0] = kHostHeader0;
  b[1] = kHostHeader1;
  b[2] = static_cast<uint8_t>(total & 0xFF);
  b[3] = static_cast<uint8_t>(total >> 8);
  b[4] = f.version;
  put_s16(b.data(), 5, f.ctrl_roll);
  put_s16(b.data(), 7, f.ctrl_pitch);
  put_s16(b.data(), 9, f.ctrl_yaw);
  b[11] = static_cast<uint8_t>((f.ctrl_valid ? 0x04 : 0x00) | (f.ins_valid ? 0x01 : 0x00));
  put_s16(b.data(), 12, f.carrier_roll);
  put_s16(b.data(), 14, f.carrier_pitch);
  put_s16(b.data(), 16, static_cast<int16_t>(f.carrier_yaw));
  put_s16(b.data(), 18, f.acc_n);
  put_s16(b.data(), 20, f.acc_e);
  put_s16(b.data(), 22, f.acc_u);
  put_s16(b.data(), 24, f.vel_n);
  put_s16(b.data(), 26, f.vel_e);
  put_s16(b.data(), 28, f.vel_u);
  b[30] = f.sub_request;
  // 31-36 reserved, 37-68 sub data frame: all 0x00 = "no sub frame data" (PDF p13).
  b[69] = f.cmd;
  for (size_t i = 0; i < f.params.size(); ++i) {b[70 + i] = f.params[i];}
  const uint16_t crc = crc16(b.data(), total - 2);
  b[total - 2] = static_cast<uint8_t>(crc >> 8);  // high byte first
  b[total - 1] = static_cast<uint8_t>(crc & 0xFF);
  return b;
}

// ---------------------------------------------------------------- pod -> host
struct PodReply
{
  uint8_t version = 0;
  uint8_t mode = 0;          // byte 5
  uint16_t pod_status = 0;   // bytes 6-7
  int16_t target_miss_x = 0, target_miss_y = 0;
  int16_t rel[3] = {0, 0, 0};          // 0.01 deg, camera X/Y/Z
  int16_t abs_roll = 0, abs_pitch = 0; // 0.01 deg
  uint16_t abs_yaw = 0;                // 0.01 deg
  int16_t omega[3] = {0, 0, 0};        // 0.01 deg/s, camera X/Y/Z
  uint8_t order = 0;                   // byte 69 (echoed order), only if size > 70
  std::vector<uint8_t> exec_state;     // bytes 70..S-3

  bool has_sub = false;  // sub frame header (byte 37) == 0x01
  uint8_t hw_version = 0, fw_version = 0, pod_code = 0;
  uint16_t error_code = 0;
  int32_t target_dist_dm = 0;  // 0.1 m
  uint16_t zoom1_dx = 0, zoom2_dx = 0;  // 0.1x
  uint8_t thermal_status = 0;
  uint16_t camera_status = 0;
  int8_t time_zone = 0;

  bool power_on_upward() const {return (pod_status >> 12) & 1;}
  bool tracking_ok() const {return pod_status & 1;}
  uint8_t pip_mode() const {return camera_status & 0x07;}
  bool recording() const {return (camera_status >> 4) & 1;}
  bool osd_on() const {return (camera_status >> 13) & 1;}
};

// Validates header, length field, CRC (high byte first) and parses. Returns false and sets
// *err on any failure.
inline bool decode_pod(const uint8_t * b, size_t n, PodReply & r, std::string * err = nullptr)
{
  auto fail = [&](const char * m) {if (err) {*err = m;} return false;};
  if (n < kBaseLen) {return fail("short packet");}
  if (b[0] != kPodHeader0 || b[1] != kPodHeader1) {return fail("bad header");}
  if (get_u16(b, 2) != n) {return fail("length field mismatch");}
  const uint16_t rx_crc = static_cast<uint16_t>((b[n - 2] << 8) | b[n - 1]);
  if (crc16(b, n - 2) != rx_crc) {return fail("crc mismatch");}

  r = PodReply{};
  r.version = b[4];
  r.mode = b[5];
  r.pod_status = get_u16(b, 6);
  r.target_miss_x = get_s16(b, 8);
  r.target_miss_y = get_s16(b, 10);
  for (size_t i = 0; i < 3; ++i) {
    r.rel[i] = get_s16(b, 12 + 2 * i);
    r.omega[i] = get_s16(b, 24 + 2 * i);
  }
  r.abs_roll = get_s16(b, 18);
  r.abs_pitch = get_s16(b, 20);
  r.abs_yaw = get_u16(b, 22);
  if (b[37] == 0x01) {
    r.has_sub = true;
    r.hw_version = b[38];
    r.fw_version = b[39];
    r.pod_code = b[40];
    r.error_code = get_u16(b, 41);
    r.target_dist_dm = get_s32(b, 43);
    r.zoom1_dx = get_u16(b, 59);
    r.zoom2_dx = get_u16(b, 61);
    r.thermal_status = b[63];
    r.camera_status = get_u16(b, 64);
    r.time_zone = static_cast<int8_t>(b[66]);
  }
  r.order = b[69];  // echoed order; bytes 70..S-3 are the execution state (if any)
  if (n > kBaseLen) {r.exec_state.assign(b + 70, b + n - 2);}
  return true;
}

// Finds the next complete pod frame in a TCP byte stream. Returns the frame length and sets
// *start to its offset, or 0 if more bytes are needed. Garbage before the header is skipped
// (*start > 0 with return 0 means "drop *start bytes").
inline size_t find_pod_frame(const std::vector<uint8_t> & buf, size_t * start)
{
  size_t i = 0;
  while (i + 1 < buf.size() && !(buf[i] == kPodHeader0 && buf[i + 1] == kPodHeader1)) {++i;}
  *start = i;
  if (i + 4 > buf.size()) {return 0;}
  const size_t len = get_u16(buf.data(), i + 2);
  if (len < kBaseLen || len > 512) {  // implausible: skip this header byte
    *start = i + 1;
    return 0;
  }
  return (i + len <= buf.size()) ? len : 0;
}

}  // namespace z2mini_gimbal::gcu
