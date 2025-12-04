#include<iostream>
#include<typeinfo>

int main(){
  int x = 42;
  int& ref = x;
  // "int&" is the full type, for a reference type

  x = 44;

  std::cout << "x: " << x << std::endl;
  std::cout << "x addres:" << &x << std::endl;
  std::cout << "x type: " << typeid(x).name() << std::endl;

  std::cout << "ref: " << ref << std::endl;
  std::cout << "ref address: " << &ref << std::endl;
  std::cout << "ref type: " << typeid(ref).name() << std::endl;

  return 0;
}