#include <iostream>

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

int main() {
    try {
        throw AuthenticationError{
            "test@email.com", "wrong"};
    } catch (std::exception& e) {
        std::cout
          << "std::exception Handler:\n"
          << e.what();
    }
}