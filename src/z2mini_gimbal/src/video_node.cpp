// RTSP -> ROS images. Decoding is done by a GStreamer pipeline (string parameter), so
// platform decoders (nvv4l2decoder, v4l2h264dec, mppvideodec) are a parameter change only.
// OpenCV is used as the appsink wrapper and for JPEG encoding; messages are filled by hand
// (no cv_bridge, avoiding Humble/Jazzy header differences).
//
// The pod sends ONE stream. With split_pip, the pod is expected in pic-in-pic mode 1 (visible
// full screen + thermal inset) and each frame is split into an RGB topic and a thermal topic
// (the inset crop, false-coloured with a selectable palette).
#include <algorithm>
#include <array>
#include <atomic>
#include <chrono>
#include <cmath>
#include <memory>
#include <string>
#include <thread>
#include <vector>

#include <opencv2/imgcodecs.hpp>
#include <opencv2/imgproc.hpp>
#include <opencv2/videoio.hpp>

#include "rclcpp/rclcpp.hpp"
#include "sensor_msgs/image_encodings.hpp"
#include "sensor_msgs/msg/compressed_image.hpp"
#include "sensor_msgs/msg/image.hpp"
#include "std_msgs/msg/string.hpp"
#include "std_srvs/srv/trigger.hpp"

namespace
{
struct Stop {double pos; uint8_t r, g, b;};
struct Palette {const char * name; std::vector<Stop> stops;};

// Keep in sync with app/z2mini_ui/src/lib/thermalPalette.js (same stops -> same colours).
// "pod" has no stops: the crop is published as the pod sends it (pod palette, order 0x2A).
const std::array<Palette, 11> kPalettes = {{
  {"iron", {{0.00, 10, 0, 48}, {0.12, 26, 10, 92}, {0.30, 90, 12, 158}, {0.50, 192, 24, 122},
    {0.66, 232, 69, 42}, {0.80, 248, 143, 10}, {0.92, 253, 224, 71}, {1.00, 255, 255, 255}}},
  {"inferno", {{0.00, 0, 0, 4}, {0.25, 87, 16, 110}, {0.50, 188, 55, 84}, {0.75, 249, 142, 9},
    {1.00, 252, 255, 164}}},
  {"jet", {{0.000, 0, 0, 127}, {0.125, 0, 0, 255}, {0.375, 0, 255, 255}, {0.625, 255, 255, 0},
    {0.875, 255, 0, 0}, {1.000, 127, 0, 0}}},
  {"white_hot", {{0.0, 0, 0, 0}, {1.0, 255, 255, 255}}},
  {"black_hot", {{0.0, 255, 255, 255}, {1.0, 0, 0, 0}}},
  {"rainbow", {{0.00, 0, 0, 130}, {0.20, 0, 90, 255}, {0.40, 0, 210, 200}, {0.60, 60, 220, 40},
    {0.80, 255, 220, 0}, {1.00, 230, 20, 20}}},
  {"arctic", {{0.00, 8, 12, 70}, {0.25, 20, 80, 190}, {0.50, 70, 200, 235},
    {0.70, 150, 150, 150}, {0.85, 240, 160, 40}, {1.00, 255, 240, 170}}},
  {"lava", {{0.00, 0, 0, 0}, {0.25, 70, 0, 10}, {0.50, 180, 20, 0}, {0.75, 255, 120, 0},
    {0.90, 255, 220, 60}, {1.00, 255, 255, 255}}},
  {"red_hot", {{0.00, 0, 0, 0}, {0.75, 200, 200, 200}, {0.85, 255, 90, 60}, {1.00, 255, 0, 0}}},
  {"green_hot", {{0.00, 0, 0, 0}, {0.50, 0, 120, 30}, {0.80, 60, 230, 70}, {1.00, 225, 255, 215}}},
  {"pod", {}},
}};

// 1x256 BGR lookup table for cv::applyColorMap (0 = coldest, 255 = hottest).
cv::Mat make_lut(const Palette & p)
{
  if (p.stops.size() < 2) {return cv::Mat();}  // pass-through palette
  cv::Mat lut(1, 256, CV_8UC3);
  for (int i = 0; i < 256; ++i) {
    const double x = i / 255.0;
    size_t k = 0;
    while (k + 2 < p.stops.size() && x > p.stops[k + 1].pos) {++k;}
    const Stop & a = p.stops[k];
    const Stop & b = p.stops[k + 1];
    const double f = std::clamp((x - a.pos) / std::max(1e-9, b.pos - a.pos), 0.0, 1.0);
    auto mix = [f](uint8_t u, uint8_t v) {return cv::saturate_cast<uint8_t>(u + (v - u) * f);};
    lut.at<cv::Vec3b>(0, i) = cv::Vec3b(mix(a.b, b.b), mix(a.g, b.g), mix(a.r, b.r));
  }
  return lut;
}

int palette_index(const std::string & name)
{
  for (size_t i = 0; i < kPalettes.size(); ++i) {
    if (name == kPalettes[i].name) {return static_cast<int>(i);}
  }
  return -1;
}

std::string palette_names()
{
  std::string s;
  for (const auto & p : kPalettes) {s += (s.empty() ? "" : ", ") + std::string(p.name);}
  return s;
}
}  // namespace

class VideoNode : public rclcpp::Node
{
public:
  VideoNode()
  : Node("video_node")
  {
    url_ = declare_parameter<std::string>("rtsp_url", "rtsp://192.168.123.108");
    transport_ = declare_parameter<std::string>("transport", "tcp");  // tcp | udp
    // {url} and {transport} are substituted. The tail must end in BGR caps + appsink.
    pipeline_ = declare_parameter<std::string>(
      "pipeline",
      "rtspsrc location={url} protocols={transport} latency=0 ! rtph264depay ! h264parse ! "
      "avdec_h264 ! videoconvert ! video/x-raw,format=BGR ! "
      "appsink drop=true sync=false max-buffers=1");
    frame_id_ = declare_parameter<std::string>("frame_id", "camera_optical_frame");
    topic_ = declare_parameter<std::string>("topic", "/z2_camera/image_raw");
    retry_s_ = declare_parameter<double>("reconnect_s", 2.0);
    publish_raw_ = declare_parameter<bool>("publish_raw", true);

    split_pip_ = declare_parameter<bool>("split_pip", false);
    publish_compressed_ = declare_parameter<bool>("publish_compressed", false);
    rgb_topic_ = declare_parameter<std::string>("rgb_topic", "/z2_rgb_cam/compressed");
    thermal_topic_ = declare_parameter<std::string>("thermal_topic", "/z2_thermal_cam/compressed");
    const auto roi = declare_parameter<std::vector<int64_t>>("thermal_roi", {1280, 0, 640, 480});
    if (roi.size() != 4) {throw std::runtime_error("thermal_roi must be [x, y, width, height]");}
    roi_ = cv::Rect(static_cast<int>(roi[0]), static_cast<int>(roi[1]), static_cast<int>(roi[2]),
                    static_cast<int>(roi[3]));
    jpeg_quality_ = static_cast<int>(declare_parameter<int>("jpeg_quality", 80));
    max_fps_ = declare_parameter<double>("compressed_max_fps", 15.0);
    rgb_width_ = static_cast<int>(declare_parameter<int>("rgb_compressed_width", 1280));
    thermal_invert_ = declare_parameter<bool>("thermal_invert", false);
    const auto cmap = declare_parameter<std::string>("thermal_colormap", "iron");
    if (palette_index(cmap) < 0) {throw std::runtime_error("unknown thermal_colormap " + cmap);}
    palette_ = palette_index(cmap);
    for (const auto & p : kPalettes) {luts_.push_back(make_lut(p));}

    replace(pipeline_, "{url}", url_);
    replace(pipeline_, "{transport}", transport_);
    pub_ = create_publisher<sensor_msgs::msg::Image>(topic_, rclcpp::SensorDataQoS());
    if (split_pip_ && publish_compressed_) {
      rgb_pub_ = create_publisher<sensor_msgs::msg::CompressedImage>(rgb_topic_, rclcpp::SensorDataQoS());
      thermal_pub_ =
        create_publisher<sensor_msgs::msg::CompressedImage>(thermal_topic_, rclcpp::SensorDataQoS());
    }

    // Palette: parameter (ros2 param set), cycle service (UI button) and a latched name topic
    // so a UI that connects later draws the matching colour bar.
    palette_pub_ = create_publisher<std_msgs::msg::String>(
      "/z2_thermal_cam/palette", rclcpp::QoS(1).reliable().transient_local());
    param_check_ = add_on_set_parameters_callback(
      [](const std::vector<rclcpp::Parameter> & ps) {
        rcl_interfaces::msg::SetParametersResult r;
        r.successful = true;
        for (const auto & p : ps) {
          if (p.get_name() == "thermal_colormap" && palette_index(p.as_string()) < 0) {
            r.successful = false;
            r.reason = "thermal_colormap must be one of: " + palette_names();
          }
        }
        return r;
      });
    param_apply_ = add_post_set_parameters_callback(
      [this](const std::vector<rclcpp::Parameter> & ps) {
        for (const auto & p : ps) {
          if (p.get_name() == "thermal_colormap") {
            palette_ = palette_index(p.as_string());
            publish_palette();
          } else if (p.get_name() == "thermal_invert") {
            thermal_invert_ = p.as_bool();
          }
        }
      });
    cycle_srv_ = create_service<std_srvs::srv::Trigger>("/z2_thermal_cam/cycle_palette",
      [this](const std_srvs::srv::Trigger::Request::SharedPtr,
             std_srvs::srv::Trigger::Response::SharedPtr res) {
        const int next = (palette_.load() + 1) % static_cast<int>(kPalettes.size());
        const auto r = set_parameter(rclcpp::Parameter("thermal_colormap", kPalettes[next].name));
        res->success = r.successful;
        res->message = r.successful ? kPalettes[next].name : r.reason;
      });
    publish_palette();

    RCLCPP_INFO(get_logger(), "pipeline: %s", pipeline_.c_str());
    if (split_pip_) {
      RCLCPP_INFO(get_logger(), "split pic-in-pic: rgb -> %s, thermal roi [%d %d %d %d] -> %s (%s)",
                  rgb_topic_.c_str(), roi_.x, roi_.y, roi_.width, roi_.height, thermal_topic_.c_str(),
                  kPalettes[palette_].name);
    }
    th_ = std::thread([this]() {run();});
  }
  ~VideoNode() override
  {
    stop_ = true;
    if (th_.joinable()) {th_.join();}
  }

private:
  static void replace(std::string & s, const std::string & k, const std::string & v)
  {
    for (size_t p = s.find(k); p != std::string::npos; p = s.find(k, p + v.size())) {
      s.replace(p, k.size(), v);
    }
  }

  void publish_palette()
  {
    std_msgs::msg::String m;
    m.data = kPalettes[palette_].name;
    palette_pub_->publish(m);
  }

  void run()
  {
    while (!stop_ && rclcpp::ok()) {
      cv::VideoCapture cap(pipeline_, cv::CAP_GSTREAMER);
      if (!cap.isOpened()) {
        RCLCPP_WARN(get_logger(), "cannot open stream, retry in %.1f s", retry_s_);
        sleep_s(retry_s_);
        continue;
      }
      RCLCPP_INFO(get_logger(), "stream open");
      cv::Mat frame;
      int fails = 0;
      int frames = 0;
      auto t0 = std::chrono::steady_clock::now();
      while (!stop_ && rclcpp::ok()) {
        if (!cap.read(frame) || frame.empty()) {
          if (++fails > 30) {break;}
          continue;
        }
        fails = 0;
        // Decoder-side frame rate, independent of DDS / `ros2 topic hz` limits.
        ++frames;
        const auto tn = std::chrono::steady_clock::now();
        const double dt = std::chrono::duration<double>(tn - t0).count();
        if (dt >= 5.0) {
          RCLCPP_INFO(get_logger(), "captured %.1f fps (%dx%d)", frames / dt, frame.cols, frame.rows);
          frames = 0;
          t0 = tn;
        }
        if (!frame.isContinuous()) {frame = frame.clone();}
        const auto stamp = now();
        if (publish_raw_ && pub_->get_subscription_count() > 0) {publish_raw(frame, stamp);}
        if (rgb_pub_ && std::chrono::duration<double>(tn - last_comp_).count() >= 1.0 / max_fps_) {
          last_comp_ = tn;
          // An exception in this thread would abort the whole node; log it and keep streaming.
          try {
            publish_split(frame, stamp);
          } catch (const std::exception & e) {
            RCLCPP_ERROR_THROTTLE(get_logger(), *get_clock(), 5000, "split/encode failed: %s", e.what());
          }
        }
      }
      RCLCPP_WARN(get_logger(), "stream lost, reconnecting");
    }
  }

  void publish_raw(const cv::Mat & frame, const rclcpp::Time & stamp)
  {
    sensor_msgs::msg::Image m;
    m.header.stamp = stamp;
    m.header.frame_id = frame_id_;
    m.height = static_cast<uint32_t>(frame.rows);
    m.width = static_cast<uint32_t>(frame.cols);
    m.encoding = sensor_msgs::image_encodings::BGR8;
    m.is_bigendian = false;
    m.step = static_cast<uint32_t>(frame.cols * 3);
    m.data.assign(frame.data, frame.data + static_cast<size_t>(m.step) * m.height);
    pub_->publish(std::move(m));
  }

  void publish_jpeg(rclcpp::Publisher<sensor_msgs::msg::CompressedImage> & pub, const cv::Mat & img,
                    const rclcpp::Time & stamp)
  {
    sensor_msgs::msg::CompressedImage m;
    m.header.stamp = stamp;
    m.header.frame_id = frame_id_;
    m.format = "jpeg";
    cv::imencode(".jpg", img, m.data, {cv::IMWRITE_JPEG_QUALITY, jpeg_quality_});
    pub.publish(std::move(m));
  }

  void publish_split(const cv::Mat & frame, const rclcpp::Time & stamp)
  {
    if (rgb_pub_->get_subscription_count() > 0) {
      if (rgb_width_ > 0 && rgb_width_ < frame.cols) {
        cv::Mat small;
        const int h = static_cast<int>(std::lround(frame.rows * static_cast<double>(rgb_width_) / frame.cols));
        cv::resize(frame, small, cv::Size(rgb_width_, h), 0, 0, cv::INTER_AREA);
        publish_jpeg(*rgb_pub_, small, stamp);
      } else {
        publish_jpeg(*rgb_pub_, frame, stamp);
      }
    }
    if (thermal_pub_->get_subscription_count() > 0) {
      const cv::Rect r = roi_ & cv::Rect(0, 0, frame.cols, frame.rows);
      if (r != roi_ && !roi_warned_) {
        roi_warned_ = true;
        RCLCPP_WARN(get_logger(), "thermal_roi [%d %d %d %d] exceeds the %dx%d frame, using [%d %d %d %d]",
                    roi_.x, roi_.y, roi_.width, roi_.height, frame.cols, frame.rows, r.x, r.y, r.width,
                    r.height);
      }
      if (r.area() <= 0) {return;}
      if (luts_[palette_].empty()) {  // "pod": keep the pod's own colours
        publish_jpeg(*thermal_pub_, frame(r).clone(), stamp);
        return;
      }
      cv::Mat gray, gray3, colour;
      cv::cvtColor(frame(r), gray, cv::COLOR_BGR2GRAY);
      if (thermal_invert_) {cv::bitwise_not(gray, gray);}
      // cv::LUT, not applyColorMap: OpenCV 4.6's applyColorMap rejects a 1x256 user table.
      cv::cvtColor(gray, gray3, cv::COLOR_GRAY2BGR);
      cv::LUT(gray3, luts_[palette_], colour);
      publish_jpeg(*thermal_pub_, colour, stamp);
    }
  }

  void sleep_s(double s)
  {
    for (int i = 0; i < static_cast<int>(s * 10) && !stop_; ++i) {
      std::this_thread::sleep_for(std::chrono::milliseconds(100));
    }
  }

  std::string url_, transport_, pipeline_, frame_id_, topic_, rgb_topic_, thermal_topic_;
  double retry_s_{2.0}, max_fps_{15.0};
  bool publish_raw_{true}, split_pip_{false}, publish_compressed_{false};
  cv::Rect roi_;
  int jpeg_quality_{80}, rgb_width_{1280};
  std::atomic<bool> thermal_invert_{false};
  std::atomic<int> palette_{0};
  std::vector<cv::Mat> luts_;
  bool roi_warned_{false};
  std::chrono::steady_clock::time_point last_comp_{};
  std::atomic<bool> stop_{false};
  std::thread th_;
  rclcpp::Publisher<sensor_msgs::msg::Image>::SharedPtr pub_;
  rclcpp::Publisher<sensor_msgs::msg::CompressedImage>::SharedPtr rgb_pub_, thermal_pub_;
  rclcpp::Publisher<std_msgs::msg::String>::SharedPtr palette_pub_;
  rclcpp::Service<std_srvs::srv::Trigger>::SharedPtr cycle_srv_;
  rclcpp::node_interfaces::OnSetParametersCallbackHandle::SharedPtr param_check_;
  rclcpp::node_interfaces::PostSetParametersCallbackHandle::SharedPtr param_apply_;
};

int main(int argc, char ** argv)
{
  rclcpp::init(argc, argv);
  try {
    rclcpp::spin(std::make_shared<VideoNode>());
  } catch (const std::exception & e) {
    RCLCPP_FATAL(rclcpp::get_logger("video_node"), "%s", e.what());
    rclcpp::shutdown();
    return 1;
  }
  rclcpp::shutdown();
  return 0;
}
