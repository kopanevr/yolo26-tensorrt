#pragma once

//

#include <string>
#include <thread>

//

#include "IDetector.hpp"

//

/// @brief
class InferencePipeline {
public:
  void start(const std::string &modelPath) {}

  void stop() {}

private:
  DetectorFactory detectorFactory_;
};
