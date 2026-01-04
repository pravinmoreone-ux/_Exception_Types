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
        Divide(4,0);
    } catch (std::invalid_argument& e) {
        std::cout << "Invalid Argument: "
                  << e.what();
    }
}