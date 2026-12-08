#include <iostream>

int main() {
    std::cout << "What year were you born? ";

    int year;
    std::cin >> year;

    int age = 2026 - year;

    std::cout << "You are about " << age << " years old." << std::endl;
    std::cout << "(Year is fixed at 2026.)" << std::endl;
    return 0;
}
