#pragma once

//

#include <vector>
#include <functional>
#include <memory>

//

/// @brief
class IDetector {
public:
  ~IDetector() = default;
  virtual std::vector<Detection> insfer() = 0;
};

using DetectorFactory = std::function<std::unique_ptr<IDetector>()>;
