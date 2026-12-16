// Image operations for splitting a pic-in-pic frame into RGB and thermal views.
// OpenCV only, no ROS.
#pragma once

#include <opencv2/core.hpp>

#include "z2mini_gimbal/thermal_palette.hpp"

namespace z2mini_gimbal
{

// 1x256 BGR table for colourise(). Empty for a palette without stops ("pod").
cv::Mat to_cv_lut(const Palette & palette);

// Shrinks a frame to `width`, keeping the aspect ratio. Returns it unchanged when width is 0 or
// not smaller than the frame.
cv::Mat shrink_to_width(const cv::Mat & frame, int width);

// False-colours a greyscale BGR image. An empty table returns an unchanged copy.
cv::Mat colourise(const cv::Mat & bgr, const cv::Mat & lut, bool invert);

}  // namespace z2mini_gimbal
