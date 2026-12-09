#include <iostream>
#include <clocale>
#include "math_functions.h"

int main() {
    std::setlocale(LC_ALL, "ru_RU.UTF-8");
    double a, b;
    int operation;

    std::cout << "Введите первое число: ";
    std::cin >> a;

    std::cout << "Введите второе число: ";
    std::cin >> b;

    std::cout << "Выберите операцию (1 - сложение, 2 - вычитание, "
              << "3 - умножение, 4 - деление, 5 - возведение в степень): ";
    std::cin >> operation;

    bool error = false;

    switch (operation) {
        case 1:
            std::cout << a << " + " << b << " = " << add(a, b) << std::endl;
            break;
        case 2:
            std::cout << a << " - " << b << " = " << subtract(a, b) << std::endl;
            break;
        case 3:
            std::cout << a << " * " << b << " = " << multiply(a, b) << std::endl;
            break;
        case 4: {
            double result = divide(a, b, error);
            if (error) {
                std::cout << "Ошибка: деление на ноль!" << std::endl;
            } else {
                std::cout << a << " / " << b << " = " << result << std::endl;
            }
            break;
        }
        case 5: {
            int exp = static_cast<int>(b);
            double result = power(a, exp, error);
            if (error) {
                std::cout << "Ошибка: ноль в отрицательной степени не определён!" << std::endl;
            } else {
                std::cout << a << " в степени " << exp << " = " << result << std::endl;
            }
            break;
        }
        default:
            std::cout << "Неверный номер операции!" << std::endl;
            break;
    }

    return 0;
}