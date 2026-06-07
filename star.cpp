#include <iostream>

int main() {
    int height = 10;
    
    for (int i = 0; i < height / 2; i++) {
        for (int j = 0; j < height / 2 - i; j++) {
            std::cout << ' ';
        }
        for (int j = 0; j < 2 * i + 1; j++) {
            std::cout << '*';
        }
        std::cout << std::endl;
    }
    
    for (int i = 0; i < height; i++) {
        std::cout << '*';
    }
    std::cout << std::endl;
    
    for (int i = height / 2 - 1; i >= 0; i--) {
        for (int j = 0; j < height / 2 - i; j++) {
            std::cout << ' ';
        }
        for (int j = 0; j < 2 * i + 1; j++) {
            std::cout << '*';
        }
        std::cout << std::endl;
    }
    
    return 0;
}