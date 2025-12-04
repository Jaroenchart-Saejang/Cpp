#include <iostream>

void foo(){

}

int main() {
  int x = 42;
  float y = 3.14;
  char a = 'a';
  signed char b = 'b';
  unsigned char c = 'c';

  std::cout << "x: " << &x << std::endl;
  std::cout << "y: " << &y << std::endl;
  std::cout << "a: " << &a << std::endl;
  std::cout << "b: " << &b << std::endl;
  std::cout << "c: " << &c << std::endl;
  std::cout << "a: " << (void*)&a << std::endl;
  std::cout << "b: " << (void*)&b << std::endl;
  std::cout << "c: " << (void*)&c << std::endl;
  std::cout << "foo: " << (void*)foo << std::endl;
  std::cout << "main: " << (void*)main << std::endl;

  
  
  return 0;
}