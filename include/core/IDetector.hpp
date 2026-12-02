#pragma once

//

#include <functional>
#include <memory>

//

/// @brief
class IDetector {
public:
  ~IDetector() = default;
  virtual void infer() = 0;
};

using DetectorFactory = std::function<std::unique_ptr<IDetector>()>;
