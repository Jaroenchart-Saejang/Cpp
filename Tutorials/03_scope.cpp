#include <iostream>

int main() {
  
  //  x is only available inside this block
  {
    int x = 7;
    std::cout << x << std::endl;
  }
  return 0;
} 