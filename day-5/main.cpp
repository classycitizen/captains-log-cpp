#include <iostream>

double read_number() {
    double n;
    std::cin >> n;
    return n;
}

double add(double a, double b) {
    return a + b;
}

int main() {
    std::cout << "First number: ";
    double a = read_number();

    std::cout << "Second number: ";
    double b = read_number();

    std::cout << "Answer: " << add(a, b) << std::endl;
    return 0;
}
