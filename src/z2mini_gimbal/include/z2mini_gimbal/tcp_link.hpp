// TCP transport: pod server 2332, auto-reconnect, stream re-framing.
#pragma once

#include <arpa/inet.h>
#include <errno.h>
#include <netinet/in.h>
#include <netinet/tcp.h>
#include <poll.h>
#include <sys/socket.h>
#include <unistd.h>

#include <chrono>
#include <cstdint>
#include <stdexcept>
#include <string>
#include <vector>

#include "z2mini_gimbal/gcu_link.hpp"
#include "z2mini_gimbal/gcu_protocol.hpp"

namespace z2mini_gimbal
{

class TcpLink : public GcuLink
{
public:
  TcpLink(const std::string & ip, uint16_t port, double reconnect_s = 1.0)
  : reconnect_s_(reconnect_s)
  {
    remote_.sin_family = AF_INET;
    remote_.sin_port = htons(port);
    if (inet_pton(AF_INET, ip.c_str(), &remote_.sin_addr) != 1) {
      throw std::runtime_error("bad pod ip " + ip);
    }
  }
  ~TcpLink() override {close_fd();}
  TcpLink(const TcpLink &) = delete;
  TcpLink & operator=(const TcpLink &) = delete;

  bool send(const std::vector<uint8_t> & pkt) override
  {
    if (!ensure_connected()) {return false;}
    const ssize_t n = ::send(fd_, pkt.data(), pkt.size(), MSG_NOSIGNAL);
    if (n == static_cast<ssize_t>(pkt.size())) {return true;}
    if (n < 0 && (errno == EAGAIN || errno == EWOULDBLOCK)) {return false;}  // drop this tick
    close_fd();
    return false;
  }

  void poll(std::vector<std::vector<uint8_t>> & out) override
  {
    if (fd_ < 0) {return;}
    uint8_t buf[2048];
    for (;;) {
      const ssize_t n = ::recv(fd_, buf, sizeof(buf), 0);
      if (n > 0) {
        stream_.insert(stream_.end(), buf, buf + n);
      } else if (n == 0) {
        close_fd();
        break;
      } else {
        if (errno != EAGAIN && errno != EWOULDBLOCK) {close_fd();}
        break;
      }
    }
    for (;;) {
      size_t start = 0;
      const size_t len = gcu::find_pod_frame(stream_, &start);
      if (len == 0) {
        stream_.erase(stream_.begin(), stream_.begin() + static_cast<long>(start));
        break;
      }
      out.emplace_back(stream_.begin() + static_cast<long>(start),
                       stream_.begin() + static_cast<long>(start + len));
      stream_.erase(stream_.begin(), stream_.begin() + static_cast<long>(start + len));
    }
  }

private:
  bool ensure_connected()
  {
    if (fd_ >= 0) {
      if (!connecting_) {return true;}
      pollfd p{fd_, POLLOUT, 0};
      if (::poll(&p, 1, 0) <= 0) {return false;}
      int err = 0;
      socklen_t el = sizeof(err);
      getsockopt(fd_, SOL_SOCKET, SO_ERROR, &err, &el);
      if (err != 0) {close_fd(); return false;}
      connecting_ = false;
      return true;
    }
    const auto now = std::chrono::steady_clock::now();
    if (std::chrono::duration<double>(now - last_try_).count() < reconnect_s_) {return false;}
    last_try_ = now;
    fd_ = ::socket(AF_INET, SOCK_STREAM, 0);
    if (fd_ < 0) {return false;}
    int one = 1;
    setsockopt(fd_, IPPROTO_TCP, TCP_NODELAY, &one, sizeof(one));
    detail::set_nonblock(fd_);
    const int rc = ::connect(fd_, reinterpret_cast<sockaddr *>(&remote_), sizeof(remote_));
    if (rc == 0) {return true;}
    if (errno == EINPROGRESS) {connecting_ = true; return false;}
    close_fd();
    return false;
  }
  void close_fd()
  {
    if (fd_ >= 0) {::close(fd_);}
    fd_ = -1;
    connecting_ = false;
    stream_.clear();
  }

  int fd_ = -1;
  bool connecting_ = false;
  double reconnect_s_;
  std::chrono::steady_clock::time_point last_try_{};
  sockaddr_in remote_{};
  std::vector<uint8_t> stream_;
};

}  // namespace z2mini_gimbal
