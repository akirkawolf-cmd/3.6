#include <iostream>
#include <clocale>
#include "right_triangle.h"
#include "isosceles_triangle.h"
#include "equilateral_triangle.h"
#include "rectangle.h"
#include "square.h"
#include "parallelogram.h"
#include "rhombus.h"

int main() {
    std::setlocale(LC_ALL, "ru_RU.UTF-8");
    Triangle triangle(10, 20, 30, 50, 60, 70);
    RightTriangle rightTriangle(10, 20, 30, 50, 60);
    IsoscelesTriangle isoscelesTriangle(10, 20, 50, 80);
    EquilateralTriangle equilateralTriangle(30);

    Quadrilateral quadrilateral(10, 20, 30, 40, 50, 60, 70, 80);
    Rectangle rectangle(10, 20);
    Square square(20);
    Parallelogram parallelogram(20, 30, 30, 40);
    Rhombus rhombus(30, 30, 40);

    triangle.print();
    std::cout << std::endl;
    rightTriangle.print();
    std::cout << std::endl;
    isoscelesTriangle.print();
    std::cout << std::endl;
    equilateralTriangle.print();
    std::cout << std::endl;

    quadrilateral.print();
    std::cout << std::endl;
    rectangle.print();
    std::cout << std::endl;
    square.print();
    std::cout << std::endl;
    parallelogram.print();
    std::cout << std::endl;
    rhombus.print();
    std::cout << std::endl;

    return 0;
}