#include <iostream>

int main() {
    for(int i = 0; i < 10; i++){
      if(i == 5){
        continue;
      } else if (i == 8){
        break;
      }
      std::cout << i << std::endl;
    }
    return 0;
}