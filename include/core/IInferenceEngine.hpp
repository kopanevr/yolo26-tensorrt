#pragma once

//

class IInferenceEngine {
public:
  ~IInferenceEngine() = default;

  virtual void infer() = 0;
};
