#include <iostream>

// logically argc should be always +ve, and minimum value of 1, but int can
// contain -ve integers too
int main(int argc, char *argv[]) {

  if (argc < 1) {
    // As per my research, the OS guarentees argc >= 1. But this is a safe check
    // anyways.
    std::cerr << "The system arguments are less than 1" << std::endl;
    return 1;
  }

  std::cout << "number of arguments: " << argc << std::endl;
  for (int i = 0; i < argc; i++) {
    std::cout << "argv[" << i << "]: " << argv[i] << std::endl;
  }
}
