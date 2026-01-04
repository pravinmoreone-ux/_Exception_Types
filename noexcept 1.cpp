//
// Created by PravinMore on 03/01/2026.
//

#include <iostream>

class AuthenticationError{/*...*/}

int main() {
    try {
        throw AuthenticationError{
            "test@email.com", "wrong"};
    } catch (AuthenticationError& e) {
        std::cout
          << "AuthenticationError Handler:\n"
          << e.what()
          << "\n  EMail: " << e.Email
          << "\n  Password: " << e.Password;
    }
}