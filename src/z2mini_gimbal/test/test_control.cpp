// Unit scaling, limits, carrier attitude, order queue and step target.
#include <gtest/gtest.h>

#include <chrono>
#include <cmath>
#include <utility>
#include <vector>

#include "z2mini_gimbal/carrier_attitude.hpp"
#include "z2mini_gimbal/command_queue.hpp"
#include "z2mini_gimbal/control_mapper.hpp"
#include "z2mini_gimbal/step_controller.hpp"

namespace gcu = z2mini_gimbal::gcu;
using z2mini_gimbal::CommandQueue;
using z2mini_gimbal::ControlLimits;
using z2mini_gimbal::Setpoint;
using z2mini_gimbal::kDeg2Rad;
using z2mini_gimbal::map_control;

static Setpoint setpoint_deg(double roll, double pitch, double yaw)
{
  Setpoint s;
  s.roll = roll * kDeg2Rad;
  s.pitch = pitch * kDeg2Rad;
  s.yaw = yaw * kDeg2Rad;
  s.valid = true;
  return s;
}

TEST(MapControl, RateUnitsAndLimit)
{
  const ControlLimits lim;  // 10 deg/s
  auto v = map_control(setpoint_deg(5, -2, 5), gcu::kHeadLock, lim);
  ASSERT_TRUE(v);
  EXPECT_EQ(v->roll, 0);  // invalid in rate modes
  EXPECT_EQ(v->pitch, -20);
  EXPECT_EQ(v->yaw, 50);
  v = map_control(setpoint_deg(0, -90, 90), gcu::kHeadFollow, lim);
  ASSERT_TRUE(v);
  EXPECT_EQ(v->pitch, -100);
  EXPECT_EQ(v->yaw, 100);
}

TEST(MapControl, AngleUnitsAndLimits)
{
  const ControlLimits lim;
  auto v = map_control(setpoint_deg(1, -10, 10), gcu::kAngle, lim);
  ASSERT_TRUE(v);
  EXPECT_EQ(v->roll, 100);
  EXPECT_EQ(v->pitch, -1000);
  EXPECT_EQ(v->yaw, 1000);
  v = map_control(setpoint_deg(90, 170, 170), gcu::kAngle, lim);
  ASSERT_TRUE(v);
  EXPECT_EQ(v->roll, 5000);
  EXPECT_EQ(v->pitch, 12000);
  EXPECT_EQ(v->yaw, 14000);
  v = map_control(setpoint_deg(0, 0, 170), gcu::kEuler, lim);  // absolute yaw: +-180
  ASSERT_TRUE(v);
  EXPECT_EQ(v->yaw, 17000);
}

TEST(MapControl, OtherModesTakeNoValues)
{
  EXPECT_FALSE(map_control(setpoint_deg(0, 1, 1), gcu::kTrack, ControlLimits{}));
  EXPECT_FALSE(map_control(setpoint_deg(0, 1, 1), 0, ControlLimits{}));
}

TEST(Carrier, EnuToHeading)
{
  // Identity = facing east: heading 90 deg from north.
  auto c = z2mini_gimbal::carrier_from_enu_quaternion(0, 0, 0, 1);
  EXPECT_TRUE(c.valid);
  EXPECT_EQ(c.roll, 0);
  EXPECT_EQ(c.pitch, 0);
  EXPECT_EQ(c.yaw, 9000);
  // +90 deg yaw in ENU = facing north. Rounding may give 0 or 35999.
  c = z2mini_gimbal::carrier_from_enu_quaternion(0, 0, std::sqrt(0.5), std::sqrt(0.5));
  EXPECT_TRUE(c.yaw <= 1 || c.yaw >= 35999) << c.yaw;
  // FLU pitch +10 deg is nose down, the protocol wants nose up positive.
  c = z2mini_gimbal::carrier_from_enu_quaternion(
    0, std::sin(5 * kDeg2Rad), 0, std::cos(5 * kDeg2Rad));
  EXPECT_EQ(c.pitch, -1000);
}

TEST(Carrier, RejectsBadQuaternion)
{
  EXPECT_FALSE(z2mini_gimbal::carrier_from_enu_quaternion(0, 0, 0, 0).valid);
  EXPECT_FALSE(z2mini_gimbal::carrier_from_enu_quaternion(NAN, 0, 0, 1).valid);
}

TEST(CommandQueue, MinimumRepeatThenNullSeparator)
{
  CommandQueue q(3, 10);
  q.push(gcu::kShutter, {0x01});
  q.push(gcu::kShutter, {0x01});
  EXPECT_TRUE(q.next().started);
  q.on_feedback(gcu::kShutter);
  EXPECT_EQ(q.next().cmd, gcu::kShutter);
  EXPECT_EQ(q.next().cmd, gcu::kShutter);
  EXPECT_EQ(q.next().cmd, gcu::kNull);
  const auto again = q.next();
  EXPECT_EQ(again.cmd, gcu::kShutter);
  EXPECT_TRUE(again.started);
}

TEST(CommandQueue, ResendsUntilConfirmed)
{
  CommandQueue q(1, 10);
  q.push(gcu::kOsd, {0x01});
  for (int i = 0; i < 5; ++i) {EXPECT_EQ(q.next().cmd, gcu::kOsd);}
  q.on_feedback(gcu::kPip);  // another order: ignored
  EXPECT_EQ(q.next().cmd, gcu::kOsd);
  q.on_feedback(gcu::kOsd);
  const auto s = q.next();
  EXPECT_EQ(s.cmd, gcu::kNull);
  EXPECT_EQ(s.unconfirmed, 0);
}

TEST(CommandQueue, GivesUp)
{
  CommandQueue q(1, 4);
  q.push(gcu::kOsd, {0x01});
  for (int i = 0; i < 4; ++i) {EXPECT_EQ(q.next().cmd, gcu::kOsd);}
  const auto s = q.next();
  EXPECT_EQ(s.cmd, gcu::kNull);
  EXPECT_EQ(s.unconfirmed, gcu::kOsd);
}

TEST(CommandQueue, OnlyModeOrdersAndNeutralBlockControl)
{
  const std::vector<std::pair<uint8_t, bool>> cases = {
    {gcu::kAngle, true}, {gcu::kHeadLock, true}, {gcu::kFpv, true}, {gcu::kNeutral, true},
    {gcu::kShutter, false}, {gcu::kPip, false}};
  for (const auto & [cmd, blocks] : cases) {
    CommandQueue q(1, 1);
    EXPECT_FALSE(q.blocks_control());
    q.push(cmd);
    q.next();
    EXPECT_EQ(q.blocks_control(), blocks) << int{cmd};
    q.next();  // null separator
    EXPECT_EQ(q.blocks_control(), blocks) << int{cmd};
    q.next();
    EXPECT_FALSE(q.blocks_control()) << int{cmd};
  }
}

TEST(Steps, AccumulateClampAndHold)
{
  z2mini_gimbal::StepController steps(5.0, 1.5, ControlLimits{});
  const z2mini_gimbal::SteadyTime t{std::chrono::seconds(100)};
  auto target = steps.step(0.5, 0.0, {10.0, 138.0}, t);
  EXPECT_DOUBLE_EQ(target.pitch_deg, 10.5);
  target = steps.step(0.0, 50.0, {0.0, 0.0}, t);  // step limited to 5, then yaw to 140
  EXPECT_DOUBLE_EQ(target.pitch_deg, 10.5);
  EXPECT_DOUBLE_EQ(target.yaw_deg, 140.0);
  EXPECT_TRUE(steps.holding(t + std::chrono::milliseconds(1400)));
  EXPECT_FALSE(steps.holding(t + std::chrono::milliseconds(1600)));
  steps.set_centre();
  EXPECT_FALSE(steps.holding(t));
  EXPECT_DOUBLE_EQ(steps.step(0.5, 0.0, {30.0, 30.0}, t).pitch_deg, 0.5);
  steps.reset();
  EXPECT_DOUBLE_EQ(steps.step(0.5, 0.0, {30.0, 30.0}, t).pitch_deg, 30.5);
}
