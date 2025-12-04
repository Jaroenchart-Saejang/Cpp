#include <iostream>

void foo(int x){
  x = 10;
}

int main() {
  int x = 42;
  foo(x);
  std::cout << "x: " << x << std::endl;
  return 0;

  // Makes copies of arguments when passed in functions
}