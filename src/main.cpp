#include <iostream>

//

#include "Processor.hpp"

//

int main(int argc, char **argv) {
  try {
    Processor processor;
    return processor.run();
  } catch (const std::exception &e) {
    std::cerr << e.what() << '\n';
  }
}
