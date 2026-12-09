#include <iostream>

int main() {
    std::cout << "Pick a number: ";

    int number;
    std::cin >> number;

    for (int i = 1; i <= 10; i++) {
        std::cout << number << " x " << i << " = " << number * i << std::endl;
    }

    return 0;
}
