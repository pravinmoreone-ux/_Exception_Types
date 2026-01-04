//
// Created by PravinMore on 03/01/2026.
//

#include <string>

class AuthenticationError
  : public std::exception {
public:
    AuthenticationError(
      std::string Email, std::string Password)
        : Email(Email), Password(Password) {}

    const char* what() const noexcept override {
        return m_errorMessage.c_str();
    };

    std::string Email;
    std::string Password;
    std::string m_errorMessage{
        "A user failed to log in"};
};