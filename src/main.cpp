#include <iostream>

//

#include "Processor.hpp"

//

/// @brief
/// @param argc
/// @param argv
/// @return
int main(int argc, char **argv) {
  try {


    Processor processor();
    return processor.run();
  } catch (const std::exception &e) {
    std::cerr << e.what() << '\n';
  }
}
