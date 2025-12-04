#include <iostream>
#include <type_traits>

int main(){

    const int x= 42;
    std::cout << "x: " << x << std::endl;
    std::cout << std::is_const_v<int> << std::endl;
    std::cout << std::is_const_v<const int> << std::endl;
//    x = 37;

    return 0;
}