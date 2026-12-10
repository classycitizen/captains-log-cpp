#include <iostream>
#include <string>

int main() {
    std::string password = "captain";
    std::string input;

    while (input != password) {
        std::cout << "Enter the password: ";
        std::getline(std::cin, input);

        if (input != password) {
            std::cout << "Access denied." << std::endl;
        }
    }

    std::cout << "Access granted. Welcome aboard!" << std::endl;
    return 0;
}
