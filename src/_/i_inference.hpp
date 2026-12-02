#pragma once

//

class IInference {
public:
  ~IInference() = default;

  virtual void infer() = 0;
};
