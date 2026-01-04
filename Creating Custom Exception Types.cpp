//
// Created by PravinMore on 03/01/2026.
//

#include <iostream>

class AuthenticationError {
public:
    AuthenticationError(
      std::string Email, std::string Password)
        : Email(Email), Password(Password) {}

    std::string Message{"A user failed to log in"};
    std::string Email;
    std::string Password;
};

int main() {
    try {
        throw AuthenticationError {
            "test@email.com", "something-wrong"
          };
    } catch (AuthenticationError& e) {
        std::cout << e.Message
                  << "\n  E-Mail: " << e.Email
                  << "\n  Password: " << e.Password;
    }
}