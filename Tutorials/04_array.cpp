#include <iostream>
#include <numeric>

int main() {
    
    int ids[100]; 
    std::cout << ids << std::endl;
    ids[0] = 1234;
    std::cout << ids[0] << std::endl;
    std::cout << ids[1] << std::endl;

    std::iota(ids, ids + 100, 0);
    for (int i = 0; i < 100; i++) {
        std::cout << ids[i] << std::endl;
    }
    return 0;
}