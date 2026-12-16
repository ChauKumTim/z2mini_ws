// Palettes and the image operations of the RGB/thermal split.
#include <gtest/gtest.h>

#include <set>
#include <string>

#include <opencv2/core.hpp>

#include "z2mini_gimbal/frame_splitter.hpp"
#include "z2mini_gimbal/thermal_palette.hpp"

using z2mini_gimbal::kPalettes;
using z2mini_gimbal::palette_index;

TEST(Palette, NamesAreUniqueAndStopsAreOrdered)
{
  std::set<std::string> names;
  for (const auto & p : kPalettes) {
    ASSERT_NE(p.name, nullptr);
    EXPECT_TRUE(names.insert(p.name).second) << p.name;
    if (p.stops.empty()) {continue;}
    EXPECT_DOUBLE_EQ(p.stops.front().pos, 0.0) << p.name;
    EXPECT_DOUBLE_EQ(p.stops.back().pos, 1.0) << p.name;
    for (size_t i = 1; i < p.stops.size(); ++i) {
      EXPECT_LT(p.stops[i - 1].pos, p.stops[i].pos) << p.name;
    }
  }
  EXPECT_EQ(palette_index("iron"), 0);
  EXPECT_EQ(palette_index("nope"), -1);
}

TEST(Palette, LutEndsAndGreyscale)
{
  for (const auto & p : kPalettes) {
    if (p.stops.empty()) {continue;}
    const auto lut = z2mini_gimbal::make_palette_lut(p);
    EXPECT_EQ(lut[0][0], p.stops.front().b) << p.name;
    EXPECT_EQ(lut[0][2], p.stops.front().r) << p.name;
    EXPECT_EQ(lut[255][0], p.stops.back().b) << p.name;
    EXPECT_EQ(lut[255][2], p.stops.back().r) << p.name;
  }
  const auto grey = z2mini_gimbal::make_palette_lut(kPalettes[palette_index("white_hot")]);
  for (int i = 0; i < 256; ++i) {EXPECT_EQ(grey[i][1], i);}
}

TEST(FrameSplitter, ColouriseAndInvert)
{
  const cv::Mat black(4, 4, CV_8UC3, cv::Scalar(0, 0, 0));
  const cv::Mat lut = z2mini_gimbal::to_cv_lut(kPalettes[palette_index("red_hot")]);
  EXPECT_EQ(z2mini_gimbal::colourise(black, lut, false).at<cv::Vec3b>(0, 0), cv::Vec3b(0, 0, 0));
  EXPECT_EQ(z2mini_gimbal::colourise(black, lut, true).at<cv::Vec3b>(0, 0), cv::Vec3b(0, 0, 255));
}

TEST(FrameSplitter, PodPaletteKeepsTheImage)
{
  const cv::Mat img(4, 4, CV_8UC3, cv::Scalar(1, 2, 3));
  const cv::Mat lut = z2mini_gimbal::to_cv_lut(kPalettes[palette_index("pod")]);
  EXPECT_TRUE(lut.empty());
  EXPECT_EQ(z2mini_gimbal::colourise(img, lut, true).at<cv::Vec3b>(0, 0), cv::Vec3b(1, 2, 3));
}

TEST(FrameSplitter, ShrinkKeepsAspectRatio)
{
  const cv::Mat frame(1080, 1920, CV_8UC3, cv::Scalar(0, 0, 0));
  EXPECT_EQ(z2mini_gimbal::shrink_to_width(frame, 1280).size(), cv::Size(1280, 720));
  EXPECT_EQ(z2mini_gimbal::shrink_to_width(frame, 0).size(), cv::Size(1920, 1080));
  EXPECT_EQ(z2mini_gimbal::shrink_to_width(frame, 4000).size(), cv::Size(1920, 1080));
}
