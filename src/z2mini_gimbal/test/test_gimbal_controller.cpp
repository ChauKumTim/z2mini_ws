// Behaviour of the whole control loop against a simulated pod. No network, no hardware.
#include <gtest/gtest.h>

#include <chrono>
#include <stdexcept>
#include <vector>

#include "z2mini_gimbal/gimbal_controller.hpp"

namespace gcu = z2mini_gimbal::gcu;
using z2mini_gimbal::ControllerConfig;
using z2mini_gimbal::GimbalController;
using z2mini_gimbal::Setpoint;
using z2mini_gimbal::kDeg2Rad;

// Answers every packet like the pod: confirms orders and changes mode, one tick later.
class Loop
{
public:
  explicit Loop(const ControllerConfig & c = {})
  : controller(c) {}

  gcu::HostFrame tick()
  {
    now += std::chrono::milliseconds(20);
    if (online) {controller.on_reply(answer_, now);}
    const auto f = controller.tick(now, {});
    answer_ = gcu::PodReply{};
    if (f.cmd != gcu::kNull && obeys) {
      if (f.cmd >= gcu::kAngle && f.cmd <= gcu::kFpv) {mode = f.cmd;}
      answer_.order = f.cmd;
      answer_.exec_state = {0x00};
    }
    answer_.mode = mode;
    answer_.abs_pitch = abs_pitch;
    if (f.cmd != gcu::kNull && (orders.empty() || last_cmd_ != f.cmd)) {orders.push_back(f.cmd);}
    last_cmd_ = f.cmd;
    return f;
  }

  gcu::HostFrame run(int ticks)
  {
    gcu::HostFrame f;
    for (int i = 0; i < ticks; ++i) {f = tick();}
    return f;
  }

  void start_in(uint8_t m)
  {
    mode = m;
    answer_.mode = m;
    tick();
  }

  void command(uint8_t m, double pitch_deg, double yaw_deg)
  {
    Setpoint s;
    s.mode = m;
    s.pitch = pitch_deg * kDeg2Rad;
    s.yaw = yaw_deg * kDeg2Rad;
    s.valid = true;
    EXPECT_TRUE(controller.command(s, now).success);
  }

  GimbalController controller;
  z2mini_gimbal::SteadyTime now{std::chrono::seconds(1000)};
  bool online = true, obeys = true;
  uint8_t mode = gcu::kHeadFollow;
  int16_t abs_pitch = 0;
  std::vector<uint8_t> orders;

private:
  gcu::PodReply answer_;
  uint8_t last_cmd_ = gcu::kNull;
};

TEST(Controller, RateCommandIsClampedAndTimesOut)
{
  Loop l;
  l.start_in(gcu::kHeadLock);
  l.command(gcu::kHeadLock, 0, 90);
  const auto f = l.tick();
  EXPECT_EQ(f.cmd, gcu::kNull);  // already in head lock
  EXPECT_TRUE(f.ctrl_valid);
  EXPECT_EQ(f.ctrl_yaw, 100);
  EXPECT_TRUE(l.run(20).ctrl_valid);   // 420 ms
  EXPECT_FALSE(l.run(6).ctrl_valid);   // 540 ms: watchdog
}

TEST(Controller, AngleIsNeverSentInARateMode)
{
  Loop l;
  l.start_in(gcu::kHeadFollow);
  l.command(gcu::kAngle, -10, 0);
  bool sent = false;
  for (int i = 0; i < 10; ++i) {
    const uint8_t mode_before = l.mode;
    const auto f = l.tick();
    if (f.ctrl_valid) {
      EXPECT_EQ(mode_before, gcu::kAngle);
      EXPECT_EQ(f.ctrl_pitch, -1000);
      sent = true;
    }
  }
  EXPECT_TRUE(sent);
}

TEST(Controller, NoControlWhileThePodRefusesTheMode)
{
  Loop l;
  l.obeys = false;
  l.start_in(gcu::kHeadFollow);
  for (int i = 0; i < 100; ++i) {
    l.command(gcu::kAngle, -10, 0);
    EXPECT_FALSE(l.tick().ctrl_valid);
  }
}

TEST(Controller, PodRestartDropsMotionAndRestoresPip)
{
  ControllerConfig c;
  c.startup_pip_mode = 1;
  Loop l(c);
  l.start_in(gcu::kHeadFollow);
  l.run(5);
  ASSERT_TRUE(l.controller.step(0.5, 0, l.now).result.success);
  EXPECT_TRUE(l.run(10).ctrl_valid);

  l.online = false;
  l.run(30);
  EXPECT_FALSE(l.controller.linked());
  EXPECT_FALSE(l.controller.step(0.5, 0, l.now).result.success);
  EXPECT_FALSE(l.controller.recentre().success);

  l.orders.clear();
  l.mode = gcu::kHeadFollow;
  l.tick();  // refreshes the simulated reply with the power-on mode
  l.online = true;
  for (int i = 0; i < 20; ++i) {EXPECT_FALSE(l.tick().ctrl_valid);}
  EXPECT_EQ(l.orders, std::vector<uint8_t>{gcu::kPip});
}

TEST(Controller, ModeChangedElsewhereIsReordered)
{
  Loop l;
  l.start_in(gcu::kAngle);
  l.command(gcu::kAngle, -10, 0);
  EXPECT_TRUE(l.run(3).ctrl_valid);
  l.mode = gcu::kHeadLock;
  l.tick();  // this reply still carries the old mode
  l.command(gcu::kAngle, -10, 0);
  EXPECT_FALSE(l.tick().ctrl_valid);
  EXPECT_TRUE(l.run(8).ctrl_valid);
  EXPECT_EQ(l.mode, gcu::kAngle);
}

TEST(Controller, KeepUsesThePodsMode)
{
  Loop l;
  l.start_in(gcu::kHeadLock);
  l.command(z2mini_gimbal::kModeKeep, 0, 5);
  const auto f = l.tick();
  EXPECT_TRUE(f.ctrl_valid);
  EXPECT_EQ(f.ctrl_yaw, 50);
  EXPECT_TRUE(l.orders.empty());
}

TEST(Controller, RecentreFromAngleModeGoesThroughHeadLock)
{
  Loop l;
  l.start_in(gcu::kAngle);
  ASSERT_TRUE(l.controller.step(5, 0, l.now).result.success);
  l.run(3);
  ASSERT_TRUE(l.controller.recentre().success);
  for (int i = 0; i < 12; ++i) {EXPECT_FALSE(l.tick().ctrl_valid);}
  EXPECT_EQ(l.orders, (std::vector<uint8_t>{gcu::kHeadLock, gcu::kNeutral}));
  EXPECT_DOUBLE_EQ(l.controller.step(0.5, 0, l.now).target.pitch_deg, 0.5);
}

TEST(Controller, StepAfterOrthoviewRecentreStartsFromTheRealPitch)
{
  Loop l;
  l.abs_pitch = -9000;
  l.start_in(gcu::kOrthoview);
  l.tick();
  ASSERT_TRUE(l.controller.recentre().success);
  l.run(5);
  EXPECT_EQ(l.orders, std::vector<uint8_t>{gcu::kNeutral});
  EXPECT_DOUBLE_EQ(l.controller.step(0.5, 0, l.now).target.pitch_deg, -89.5);
}

TEST(Controller, RejectsBadInput)
{
  Loop l;
  l.start_in(gcu::kHeadLock);
  Setpoint s;
  s.mode = gcu::kTrack;
  EXPECT_FALSE(l.controller.command(s, l.now).success);
  EXPECT_FALSE(l.controller.set_pip_mode(5).success);
  EXPECT_FALSE(l.controller.set_pod_palette(11).success);
  ControllerConfig c;
  c.command_timeout_s = 0.0;
  EXPECT_THROW(GimbalController{c}, std::invalid_argument);
  c = ControllerConfig{};
  c.limits.pitch_min_deg = 130.0;
  EXPECT_THROW(GimbalController{c}, std::invalid_argument);
}
