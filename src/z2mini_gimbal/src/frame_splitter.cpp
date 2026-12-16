#include "z2mini_gimbal/frame_splitter.hpp"

#include <cmath>

#include <opencv2/imgproc.hpp>

namespace z2mini_gimbal
{

cv::Mat to_cv_lut(const Palette & palette)
{
  if (palette.stops.size() < 2) {return cv::Mat();}
  const PaletteLut table = make_palette_lut(palette);
  cv::Mat lut(1, 256, CV_8UC3);
  for (int i = 0; i < 256; ++i) {
    const auto & c = table[static_cast<size_t>(i)];
    lut.at<cv::Vec3b>(0, i) = cv::Vec3b(c[0], c[1], c[2]);
  }
  return lut;
}

cv::Mat shrink_to_width(const cv::Mat & frame, int width)
{
  if (width <= 0 || width >= frame.cols) {return frame;}
  cv::Mat small;
  const int height =
    static_cast<int>(std::lround(frame.rows * static_cast<double>(width) / frame.cols));
  cv::resize(frame, small, cv::Size(width, height), 0, 0, cv::INTER_AREA);
  return small;
}

cv::Mat colourise(const cv::Mat & bgr, const cv::Mat & lut, bool invert)
{
  if (lut.empty()) {return bgr.clone();}  // bgr may be a view into a larger frame
  cv::Mat gray, gray3, colour;
  cv::cvtColor(bgr, gray, cv::COLOR_BGR2GRAY);
  if (invert) {cv::bitwise_not(gray, gray);}
  // cv::LUT, not applyColorMap: OpenCV 4.6's applyColorMap rejects a 1x256 user table.
  cv::cvtColor(gray, gray3, cv::COLOR_GRAY2BGR);
  cv::LUT(gray3, lut, colour);
  return colour;
}

}  // namespace z2mini_gimbal
