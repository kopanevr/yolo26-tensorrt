#pragma once

//

namespace {
/// @brief
struct BoundingBox {
  float x1{0.0f};
  float y1{0.0f};
  float x2{0.0f};
  float y2{0.0f};
};

/// @brief
struct Detection {
  int classId;
  float confidence;
  BoundingBox box;
};

///
struct Frame {
  const unsigned char *data{nullptr};
  int width{0};
  int height{0};
  int channels{3};
};
}