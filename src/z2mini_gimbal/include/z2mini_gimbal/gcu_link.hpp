// Transport interface to the GCU. Non-blocking, POSIX sockets only, no ROS.
#pragma once

#include <fcntl.h>

#include <cstdint>
#include <vector>

namespace z2mini_gimbal
{

class GcuLink
{
public:
  virtual ~GcuLink() = default;
  virtual bool send(const std::vector<uint8_t> & pkt) = 0;
  // Appends every complete frame received so far to `out`. Never blocks.
  virtual void poll(std::vector<std::vector<uint8_t>> & out) = 0;
};

namespace detail
{
inline void set_nonblock(int fd)
{
  const int fl = fcntl(fd, F_GETFL, 0);
  fcntl(fd, F_SETFL, fl | O_NONBLOCK);
}
}  // namespace detail

}  // namespace z2mini_gimbal
