#include <iostream>
#include <array>

int main() {
    int arr[] = {1, 2, 3, 4, 5};
    std::array<int, 5> arr2 = {6, 7, 8, 9, 10};

    for (int i = 0; i < 5; i++) {
        std::cout << arr[i] << std::endl;
    }

    for(int i=0; i<arr2.size(); i++){
      std::cout << arr2[i] << std::endl;
    }

    // std::cout << i << std::endl; // Out of scope

    // range-base for loop
    for(int element: arr2 ){
      std::cout << element << std::endl;
    }

    for(auto& element: arr2 ){
      std::cout << element << std::endl;
    }

    // while loop
    int countdown = 10;
    while(countdown){
      std::cout << countdown << std::endl;
      countdown--;
    }

    // do while loop
    int countdown2 = 10;
    do{
      std::cout << countdown2 << std::endl;
      countdown2--;
    }while(countdown2);
    return 0;
}