#include "z2mini_gimbal/gimbal_controller.hpp"

#include <cmath>
#include <cstdio>
#include <stdexcept>
#include <utility>

namespace z2mini_gimbal
{
namespace
{
constexpr double kModeRetryS = 0.5;
constexpr uint8_t kPodCodeZ2Mini = 52;

std::string hex(uint8_t v)
{
  char b[5];
  std::snprintf(b, sizeof(b), "0x%02X", static_cast<unsigned>(v));
  return b;
}

void require(bool ok, const char * what)
{
  if (!ok) {throw std::invalid_argument(what);}
}

bool positive(double v) {return std::isfinite(v) && v > 0.0;}
}  // namespace

void validate(const ControllerConfig & c)
{
  const auto & l = c.limits;
  require(positive(c.command_timeout_s), "command_timeout_s must be > 0");
  require(positive(c.link_timeout_s), "link_timeout_s must be > 0");
  require(l.max_rate_deg_s >= 0.0 && l.max_rate_deg_s <= 150.0,
    "max_rate_deg_s must be 0..150 (pod hardware limit)");
  require(l.pitch_min_deg <= l.pitch_max_deg, "pitch_min_deg must not exceed pitch_max_deg");
  require(l.yaw_min_deg <= l.yaw_max_deg, "yaw_min_deg must not exceed yaw_max_deg");
  require(l.roll_min_deg <= l.roll_max_deg, "roll_min_deg must not exceed roll_max_deg");
  require(positive(c.step_max_deg), "step_max_deg must be > 0");
  require(positive(c.step_hold_s), "step_hold_s must be > 0");
  require(c.startup_pip_mode >= 0 && c.startup_pip_mode <= 4, "startup_pip_mode must be 0..4");
}

GimbalController::GimbalController(const ControllerConfig & config, Logger logger)
: cfg_(config), logger_(std::move(logger)),
  queue_(config.command_repeat, config.command_max_repeat),
  steps_(config.step_max_deg, config.step_hold_s, config.limits)
{
  validate(cfg_);
  if (cfg_.startup_pip_mode > 0) {wanted_pip_ = static_cast<uint8_t>(cfg_.startup_pip_mode);}
}

void GimbalController::log(LogLevel level, const std::string & text) const
{
  if (logger_) {logger_(level, text);}
}

// ------------------------------------------------------------------ link

void GimbalController::on_reply(const gcu::PodReply & r, SteadyTime t)
{
  if (r.order != gcu::kNull && !r.exec_state.empty()) {
    queue_.on_feedback(r.order);
    const uint8_t es = r.exec_state[0];
    // 0x02 means "operating" for calibration, but the palette order (0x2A) uses it for fail.
    const char * what = es == 0 ? "success" :
      (es == 2 && r.order != gcu::kPalette ? "operating" : "FAIL");
    log(LogLevel::kInfo, "pod feedback: order " + hex(r.order) + " -> " + what + " (" + hex(es) +
      "), mode now " + hex(r.mode));
  } else if (reply_ && r.mode != reply_->mode) {
    log(LogLevel::kInfo, "pod mode " + hex(reply_->mode) + " -> " + hex(r.mode));
  }
  reply_ = r;
  last_reply_time_ = t;
  if (!linked_) {
    linked_ = true;
    on_linked(r);
  }
}

// First link, and again after every link loss: the pod may have restarted with its defaults.
void GimbalController::on_linked(const gcu::PodReply & r)
{
  log(LogLevel::kInfo, "pod linked: mode " + hex(r.mode) + ", power-on " +
    (r.power_on_upward() ? "UPWARD" : "DOWNWARD") + ", hw " + std::to_string(r.hw_version) +
    " fw " + std::to_string(r.fw_version) + " pod_code " + std::to_string(r.pod_code));
  if (r.has_sub && r.pod_code != kPodCodeZ2Mini) {
    log(LogLevel::kWarn, "pod_code " + std::to_string(r.pod_code) + " is not Z-2Mini (52)");
  }
  if (wanted_pip_) {
    queue_.push(gcu::kPip, {*wanted_pip_});
    log(LogLevel::kInfo, "startup pic-in-pic mode " + std::to_string(*wanted_pip_));
  }
}

// Forget all motion state: nothing from before the outage may move the gimbal afterwards.
void GimbalController::on_link_lost()
{
  log(LogLevel::kWarn, "pod link lost");
  queue_.clear();
  steps_.reset();
  setpoint_.reset();
  wanted_mode_ = kModeKeep;
  last_mode_order_ = kModeKeep;
}

// ------------------------------------------------------------------ motion

GimbalController::Result GimbalController::command(const Setpoint & s, SteadyTime t)
{
  if (!is_supported_mode(s.mode)) {
    return {false, "ignoring command with unsupported mode " + std::to_string(s.mode)};
  }
  if (!std::isfinite(s.roll) || !std::isfinite(s.pitch) || !std::isfinite(s.yaw)) {
    return {false, "ignoring command with non-finite values"};
  }
  steps_.reset();  // an external command takes over from the UI steps
  accept(s, t);
  return {true, "ok"};
}

void GimbalController::accept(const Setpoint & s, SteadyTime t)
{
  setpoint_ = s;
  setpoint_time_ = t;
  wanted_mode_ = s.mode;
  request_mode(t);
}

bool GimbalController::command_fresh(SteadyTime t) const
{
  return setpoint_ && seconds_between(setpoint_time_, t) <= cfg_.command_timeout_s;
}

// Orders the wanted mode while a live command needs it and the pod reports another one.
void GimbalController::request_mode(SteadyTime t)
{
  if (!linked_ || wanted_mode_ == kModeKeep || !command_fresh(t)) {return;}
  if (reply_->mode == wanted_mode_ || queue_.contains(wanted_mode_)) {return;}
  if (last_mode_order_ == wanted_mode_ &&
    seconds_between(last_mode_order_time_, t) < kModeRetryS) {return;}
  queue_.push(wanted_mode_);
  last_mode_order_ = wanted_mode_;
  last_mode_order_time_ = t;
  log(LogLevel::kInfo, "mode change -> " + hex(wanted_mode_));
}

// Angle-mode step. Pitch is the Euler pitch (from gravity), yaw is relative to the carrier.
GimbalController::StepResult GimbalController::step(
  double d_pitch_deg, double d_yaw_deg, SteadyTime t)
{
  if (!linked_ || seconds_between(last_reply_time_, t) >= cfg_.link_timeout_s) {
    return {{false, "no link to pod"}, {}};
  }
  if (!std::isfinite(d_pitch_deg) || !std::isfinite(d_yaw_deg)) {
    return {{false, "non-finite step"}, {}};
  }
  // bench-verified: Euler pitch = abs_pitch, relative yaw = encoder Z
  const AngleTarget current{reply_->abs_pitch * 0.01, reply_->rel[2] * 0.01};
  const auto target = steps_.step(d_pitch_deg, d_yaw_deg, current, t);

  Setpoint s;
  s.mode = gcu::kAngle;
  s.pitch = target.pitch_deg * kDeg2Rad;
  s.yaw = target.yaw_deg * kDeg2Rad;
  s.valid = true;
  accept(s, t);

  char b[64];
  std::snprintf(b, sizeof(b), "target pitch %.1f yaw %.1f deg", target.pitch_deg, target.yaw_deg);
  return {{true, b}, target};
}

// PDF printed p9: neutral centres pitch and yaw in head lock / head follow, only yaw in
// orthoview, and is ignored in all other modes. Those need a switch to head lock first.
GimbalController::Result GimbalController::recentre()
{
  if (!linked_) {return {false, "no link to pod"};}
  const uint8_t mode = reply_->mode;
  // Also switch when another mode was just ordered and the pod is about to leave this one.
  const bool needs_switch = control_kind(mode) != ControlKind::kRate ||
    (wanted_mode_ != kModeKeep && wanted_mode_ != mode);
  Result res{true, "recentre queued (pod mode " + hex(mode) + ")"};
  if (needs_switch) {
    setpoint_.reset();  // an old angle setpoint must not be used in head lock
    wanted_mode_ = kModeKeep;
    last_mode_order_ = kModeKeep;
    steps_.set_centre();
    queue_.push(gcu::kHeadLock);
    res.message = "pod mode " + hex(mode) + ": switching to head lock (0x11), then recentre";
  } else if (mode == gcu::kOrthoview) {
    steps_.reset();  // pitch stays at -90 deg: the next step must start from the real pose
    res.message += ", yaw only in orthoview";
  } else {
    steps_.set_centre();
  }
  queue_.push(gcu::kNeutral);
  log(LogLevel::kInfo, res.message);
  return res;
}

std::optional<ControlValues> GimbalController::control_values(SteadyTime t) const
{
  if (!linked_ || !command_fresh(t) || !setpoint_->valid || queue_.blocks_control()) {
    return std::nullopt;
  }
  // Never send values scaled for a mode the pod is not in: an angle would be read as a rate.
  if (wanted_mode_ != kModeKeep && reply_->mode != wanted_mode_) {return std::nullopt;}
  const double zoom_scale =
    (cfg_.rate_zoom_scaling && reply_->has_sub && reply_->zoom1_dx > 0) ?
    reply_->zoom1_dx / 10.0 : 1.0;
  return map_control(*setpoint_, reply_->mode, cfg_.limits, zoom_scale);
}

// ------------------------------------------------------------------ one-shot orders

GimbalController::Result GimbalController::shutter()
{
  queue_.push(gcu::kShutter, {0x01});
  return {true, "shutter queued"};
}

GimbalController::Result GimbalController::toggle_recording()
{
  queue_.push(gcu::kRecord, {0x01});
  return {true, "record start/stop queued"};
}

// The PDF command table says 0x00 = display, but its appendix example ("OSD on" = 73 01) and the
// real pod (fw 67: 0x01 sets camera status B13 "OSD on") say 0x01 = display.
GimbalController::Result GimbalController::set_osd(bool on)
{
  queue_.push(gcu::kOsd, {static_cast<uint8_t>(on ? 0x01 : 0x00)});
  return {true, on ? "OSD on queued" : "OSD off queued"};
}

GimbalController::Result GimbalController::set_pip_mode(uint8_t mode)
{
  if (mode > 4) {return {false, "mode must be 0 (next) or 1..4"};}
  if (mode == 0) {
    wanted_pip_.reset();  // "next": the resulting mode is not known here
  } else {
    wanted_pip_ = mode;
  }
  queue_.push(gcu::kPip, {mode});
  return {true, "pic-in-pic queued"};
}

// Pod's own thermal palette (0x2A, params 0x02 TT). Number -> palette is undocumented.
GimbalController::Result GimbalController::set_pod_palette(uint8_t mode)
{
  if (mode > 10) {return {false, "mode must be 0 (next) or 1..10"};}
  queue_.push(gcu::kPalette, {0x02, mode});
  return {true, "pod palette queued"};
}

// ------------------------------------------------------------------ packet

gcu::HostFrame GimbalController::tick(SteadyTime t, const CarrierAttitude & carrier)
{
  if (linked_ && seconds_between(last_reply_time_, t) >= cfg_.link_timeout_s) {
    linked_ = false;
    on_link_lost();
  }
  if (setpoint_ && steps_.holding(t)) {setpoint_time_ = t;}  // UI step still moving
  request_mode(t);

  gcu::HostFrame f;
  f.version = cfg_.protocol_version;
  f.ins_valid = carrier.valid;
  f.carrier_roll = carrier.roll;
  f.carrier_pitch = carrier.pitch;
  f.carrier_yaw = carrier.yaw;

  const auto order = queue_.next();
  if (order.started) {
    log(LogLevel::kInfo, "sending order " + hex(order.cmd) + " (" +
      std::to_string(order.params.size()) + " param bytes)");
  }
  if (order.unconfirmed != 0) {
    log(LogLevel::kWarn, "order " + hex(order.unconfirmed) + " was not confirmed by the pod");
  }
  f.cmd = order.cmd;
  f.params = order.params;

  if (const auto c = control_values(t)) {
    f.ctrl_roll = c->roll;
    f.ctrl_pitch = c->pitch;
    f.ctrl_yaw = c->yaw;
    f.ctrl_valid = true;
  }
  return f;
}

}  // namespace z2mini_gimbal
