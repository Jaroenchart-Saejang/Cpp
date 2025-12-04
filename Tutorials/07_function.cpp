#include <iostream>

void printHello(){
    std::cout << "Hello" << std::endl;
}

int add(int a, int b){
    return a + b;
}

int main() {
    printHello();
    std::cout << add(1, 2) << std::endl;
    return 0;
}