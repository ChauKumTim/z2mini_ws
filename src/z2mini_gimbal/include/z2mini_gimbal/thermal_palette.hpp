// Software thermal palettes and their lookup tables. Pure C++17, no ROS, no OpenCV.
#pragma once

#include <algorithm>
#include <array>
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <string>
#include <vector>

namespace z2mini_gimbal
{

struct PaletteStop
{
  double pos;
  uint8_t r, g, b;
};

struct Palette
{
  const char * name;
  std::vector<PaletteStop> stops;  // 0 = coldest, 1 = hottest
};

// Keep in sync with app/z2mini_ui/src/lib/thermalPalette.js (same stops -> same colours);
// tools/check_palettes.py compares the two. "pod" has no stops: the image is published as the
// pod sends it.
inline const std::array<Palette, 11> kPalettes = {{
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

// Returns -1 for an unknown name.
inline int palette_index(const std::string & name)
{
  for (size_t i = 0; i < kPalettes.size(); ++i) {
    if (name == kPalettes[i].name) {return static_cast<int>(i);}
  }
  return -1;
}

inline std::string palette_names()
{
  std::string s;
  for (const auto & p : kPalettes) {s += (s.empty() ? "" : ", ") + std::string(p.name);}
  return s;
}

using PaletteLut = std::array<std::array<uint8_t, 3>, 256>;  // BGR, index 255 = hottest

// The palette must have at least two stops.
inline PaletteLut make_palette_lut(const Palette & p)
{
  PaletteLut lut{};
  for (size_t i = 0; i < lut.size(); ++i) {
    const double x = static_cast<double>(i) / 255.0;
    size_t k = 0;
    while (k + 2 < p.stops.size() && x > p.stops[k + 1].pos) {++k;}
    const PaletteStop & a = p.stops[k];
    const PaletteStop & b = p.stops[k + 1];
    const double f = std::clamp((x - a.pos) / std::max(1e-9, b.pos - a.pos), 0.0, 1.0);
    auto mix = [f](uint8_t u, uint8_t v) {
        return static_cast<uint8_t>(std::lrint(u + (v - u) * f));
      };
    lut[i] = {mix(a.b, b.b), mix(a.g, b.g), mix(a.r, b.r)};
  }
  return lut;
}

}  // namespace z2mini_gimbal
