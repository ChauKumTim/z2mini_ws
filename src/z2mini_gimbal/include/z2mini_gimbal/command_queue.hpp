// One-shot GCU orders, sent one at a time. Pure C++17, no ROS.
// Follows the PDF flowchart (printed p3): resend an order until the pod's feedback contains its
// execution state, then send a null command. The pod executes a continuously repeated order only
// once, so resending is safe, also for toggles.
#pragma once

#include <algorithm>
#include <cstdint>
#include <deque>
#include <utility>
#include <vector>

#include "z2mini_gimbal/gcu_protocol.hpp"

namespace z2mini_gimbal
{

class CommandQueue
{
public:
  struct Step
  {
    uint8_t cmd = gcu::kNull;
    std::vector<uint8_t> params;
    bool started = false;          // first packet of this order
    uint8_t unconfirmed = 0;       // order given up on in this tick, 0 = none
  };

  // Every order is sent min_sends times, then until it is confirmed, at most max_sends times.
  CommandQueue(int min_sends, int max_sends)
  : min_sends_(std::max(1, min_sends)), max_sends_(std::max(min_sends_, max_sends)) {}

  void push(uint8_t cmd, std::vector<uint8_t> params = {})
  {
    queue_.push_back({cmd, std::move(params)});
  }

  void clear()
  {
    queue_.clear();
    state_ = State::kIdle;
  }

  // Waiting or being sent.
  bool contains(uint8_t cmd) const
  {
    if (state_ == State::kSending && current_.cmd == cmd) {return true;}
    return std::any_of(queue_.begin(), queue_.end(), [cmd](const Order & o) {return o.cmd == cmd;});
  }

  void on_feedback(uint8_t cmd)
  {
    if (state_ == State::kSending && current_.cmd == cmd) {confirmed_ = true;}
  }

  // Call once per packet. Returns the order for this packet (kNull when there is none).
  Step next()
  {
    Step out;
    if (state_ == State::kSending && sends_ >= min_sends_ && (confirmed_ || sends_ >= max_sends_)) {
      if (!confirmed_) {out.unconfirmed = current_.cmd;}
      state_ = State::kGap;  // this packet is the null separator
      return out;
    }
    if (state_ == State::kGap) {state_ = State::kIdle;}
    if (state_ == State::kIdle && !queue_.empty()) {
      current_ = std::move(queue_.front());
      queue_.pop_front();
      state_ = State::kSending;
      sends_ = 0;
      confirmed_ = false;
      out.started = true;
    }
    if (state_ == State::kSending) {
      ++sends_;
      out.cmd = current_.cmd;
      out.params = current_.params;
    }
    return out;
  }

  // True for packets in which control values must be invalid: while the operating mode is
  // changing (their meaning changes with it) and during neutral (PDF printed p9).
  bool blocks_control() const
  {
    return state_ != State::kIdle &&
           (current_.cmd == gcu::kNeutral ||
           (current_.cmd >= gcu::kAngle && current_.cmd <= gcu::kFpv));
  }

private:
  struct Order
  {
    uint8_t cmd = gcu::kNull;
    std::vector<uint8_t> params;
  };
  enum class State { kIdle, kSending, kGap };

  int min_sends_, max_sends_;
  std::deque<Order> queue_;
  Order current_;
  State state_ = State::kIdle;
  int sends_ = 0;
  bool confirmed_ = false;
};

}  // namespace z2mini_gimbal
