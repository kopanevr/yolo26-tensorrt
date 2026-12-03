#pragma once

//

#include <vector>
#include <functional>
#include <memory>

//

#include "DataType.hpp"

//

/// @brief
class IDetector {
public:
  ~IDetector() = default;
  [[nodiscard]] virtual std::vector<Detection> insfer(const Frame &frame) = 0;
};

using DetectorFactory = std::function<std::unique_ptr<IDetector>()>;
