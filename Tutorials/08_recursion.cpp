#include <iostream>

int countdown(int n){
  // 1. The base case
  if(n == 0){
    return 0;
  }
  // 2. The recursive case
  std::cout << n << std::endl;
  return  countdown(n-1);
}

int main() {
  countdown(5);
  return 0;
}