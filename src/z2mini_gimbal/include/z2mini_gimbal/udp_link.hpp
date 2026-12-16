// UDP transport: local port 2338 -> pod 2337, one datagram = one frame.
#pragma once

#include <arpa/inet.h>
#include <errno.h>
#include <netinet/in.h>
#include <sys/socket.h>
#include <unistd.h>

#include <cstdint>
#include <cstring>
#include <stdexcept>
#include <string>
#include <vector>

#include "z2mini_gimbal/gcu_link.hpp"

namespace z2mini_gimbal
{

class UdpLink : public GcuLink
{
public:
  UdpLink(const std::string & ip, uint16_t remote_port, uint16_t local_port)
  {
    fd_ = ::socket(AF_INET, SOCK_DGRAM, 0);
    if (fd_ < 0) {throw std::runtime_error("udp socket() failed");}
    // No SO_REUSEADDR: it would let a second process share the port and take the pod's replies.
    sockaddr_in la{};
    la.sin_family = AF_INET;
    la.sin_addr.s_addr = htonl(INADDR_ANY);
    la.sin_port = htons(local_port);
    if (::bind(fd_, reinterpret_cast<sockaddr *>(&la), sizeof(la)) < 0) {
      const int err = errno;  // close() may overwrite it
      ::close(fd_);
      throw std::runtime_error("udp bind(" + std::to_string(local_port) + ") failed: " +
              std::strerror(err) + " (is another gimbal_node or capture script running?)");
    }
    remote_.sin_family = AF_INET;
    remote_.sin_port = htons(remote_port);
    if (inet_pton(AF_INET, ip.c_str(), &remote_.sin_addr) != 1) {
      ::close(fd_);
      throw std::runtime_error("bad pod ip " + ip);
    }
    detail::set_nonblock(fd_);
  }
  ~UdpLink() override {if (fd_ >= 0) {::close(fd_);}}
  UdpLink(const UdpLink &) = delete;
  UdpLink & operator=(const UdpLink &) = delete;

  bool send(const std::vector<uint8_t> & pkt) override
  {
    return ::sendto(fd_, pkt.data(), pkt.size(), 0, reinterpret_cast<const sockaddr *>(&remote_),
                    sizeof(remote_)) == static_cast<ssize_t>(pkt.size());
  }

  void poll(std::vector<std::vector<uint8_t>> & out) override
  {
    uint8_t buf[2048];
    for (;;) {
      sockaddr_in from{};
      socklen_t fl = sizeof(from);
      const ssize_t n = ::recvfrom(fd_, buf, sizeof(buf), 0, reinterpret_cast<sockaddr *>(&from), &fl);
      if (n <= 0) {break;}
      if (from.sin_addr.s_addr != remote_.sin_addr.s_addr) {continue;}  // ignore other hosts
      out.emplace_back(buf, buf + n);
    }
  }

private:
  int fd_ = -1;
  sockaddr_in remote_{};
};

}  // namespace z2mini_gimbal
