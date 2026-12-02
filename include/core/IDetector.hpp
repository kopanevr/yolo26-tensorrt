#pragma once

//

/// @brief
class IDetector {
public:
  ~IDetector() = default;
  virtual void infer() = 0;
};
