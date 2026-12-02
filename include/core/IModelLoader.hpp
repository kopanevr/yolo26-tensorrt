#pragma once

//

#include <string>

//

/// @brief
class IModelLoader {
public:
  virtual ~IModelLoader() = default;
  virtual bool loadModel(const std::string &modelPath) = 0;
};
