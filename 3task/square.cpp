#include <iostream>
#include "square.h"

Square::Square(int a)
    : Rectangle(a, a) {}

void Square::print() const {
    std::cout << "Квадрат:" << std::endl;
    std::cout << "Стороны: a=" << a << " b=" << b << " c=" << c << " d=" << d << std::endl;
    std::cout << "Углы: A=" << A << " B=" << B << " C=" << C << " D=" << D << std::endl;
}