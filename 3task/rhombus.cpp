#include <iostream>
#include "rhombus.h"

Rhombus::Rhombus(int a, int A, int B)
    : Parallelogram(a, a, A, B) {}

void Rhombus::print() const {
    std::cout << "Ромб:" << std::endl;
    std::cout << "Стороны: a=" << a << " b=" << b << " c=" << c << " d=" << d << std::endl;
    std::cout << "Углы: A=" << A << " B=" << B << " C=" << C << " D=" << D << std::endl;
}