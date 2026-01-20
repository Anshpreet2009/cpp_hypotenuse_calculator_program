#include <iostream>
#include <cmath>

int main(){
    double base = 0;
    double perpendicular = 0;
    double hypotenuse = 0;

    std::cout << "Enter the base: ";
    std::cin >> base;

    std::cout << "Enter the perpendicular: ";
    std::cin >> perpendicular;

    hypotenuse = hypot(perpendicular, base);

    std::cout << "The hypotenuse of the triangle is: " << hypotenuse;

    return 0;
}

