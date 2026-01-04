//
// Created by PravinMore on 03/01/2026.
//

#include <iostream>
#include <stdexcept>

int Divide(int x, int y) {
    if (y == 0) {
        throw std::invalid_argument {
            "Cannot divide by zero"
          };
    }
    return x/y;
}

int main() {
    try {
        Divide(2, 0);
    } catch (std::exception& e) {
        std::cout << "Error 1: " << e.what();
    }

    try {
        Divide(2, 0);
    } catch (std::exception e) {
        std::cout << "\nError 2: " << e.what();
    }
}