#include <iostream>

int main() {

    int y = 7;
    std::cout << y << std::endl;
    y = 7 + 3;
    std::cout << y << std::endl;  

    const int x = 42; // const variable cannot be modified
    std::cout << x << std::endl;

    const int z = 7+ 5 +3;
    std::cout << z << std::endl;
    return 0;
}