#ifndef TRIANGLE_H
#define TRIANGLE_H

#include "figure.h"

class Triangle : public Figure {
public:
    Triangle(int a, int b, int c, int A, int B, int C);
    void print() const override;

protected:
    int a, b, c;
    int A, B, C;
};

#endif