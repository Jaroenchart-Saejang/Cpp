#include <iostream>
#include <string>

int main() {

    int x = 42;
    std::cout << x << std::endl;
    std::cout << sizeof(x) << std::endl;

    bool y = true;
    std::cout << y << std::endl;
    std::cout << sizeof(y) << std::endl;

    float z = 3.101654216f;
    std::cout << z << std::endl;
    std::cout << sizeof(z) << std::endl;

    double w = 3.101654216;
    std::cout << w << std::endl;
    std::cout << sizeof(w) << std::endl;

    char ch = 'A';
    std::cout << ch << std::endl;
    std::cout << sizeof(ch) << std::endl;

    const char* str = "Hello";
    std::cout << str << std::endl;
    std::cout << sizeof(str) << std::endl;

    std::string s = "This is a string";
    std::cout << s << std::endl;
    std::cout << sizeof(s) << std::endl;

    return 0;
}