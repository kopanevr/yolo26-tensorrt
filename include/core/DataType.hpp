#pragma once

//

/// @brief
struct BoundingBox {
  float x1{0.0f};
  float y1{0.0f};
  float x2{0.0f};
  float y2{0.0f};
};

struct Detection {
  int class_id;
  float confidence;
  BoundingBox box;
};
