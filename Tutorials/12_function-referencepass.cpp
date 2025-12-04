#include<iostream>

void PassByRef(int& alias){
  alias = 1000;
  std::cout << "alias: " << alias << std::endl;
  std::cout << "alias address: " << &alias << std::endl;
}

int main(){
  int x = 42;

  std::cout << "x: " << x << std::endl;
  std::cout << "x address: " << &x << std::endl;

  PassByRef(x);
  std::cout << "x: " << x << std::endl;
  std::cout << "x address: " << &x << std::endl;

  return 0;
}