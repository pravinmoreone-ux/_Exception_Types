//
// Created by PravinMore on 03/01/2026.
//

int main() {
    try {
        throw std::logic_error("Oops!");
    } catch (std::logic_error& e) {
        std::cout << "Logic Error: " << e.what();
    } catch (std::exception& e) {
        std::cout << "Exception:" << e.what();
    }
}