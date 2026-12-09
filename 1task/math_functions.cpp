#include "math_functions.h"

double add(double a, double b) {
    return a + b;
}

double subtract(double a, double b) {
    return a - b;
}

double multiply(double a, double b) {
    return a * b;
}

double divide(double a, double b, bool &error) {
    if (b == 0) {
        error = true;
        return 0;
    }
    error = false;
    return a / b;
}

double power(double base, int exponent, bool &error) {
    error = false;
    
    if (base == 0 && exponent < 0) {
        error = true;
        return 0;
    }

    double result = 1;
    if (exponent > 0) {
        for (int i = 0; i < exponent; ++i) {
            result *= base;
        }
    } else if (exponent < 0) {
        for (int i = 0; i > exponent; --i) {
            result *= base;
        }
        result = 1.0 / result;
    }
    
    return result;
}