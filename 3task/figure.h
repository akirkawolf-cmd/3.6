#ifndef FIGURE_H
#define FIGURE_H

class Figure {
public:
    virtual void print() const = 0;
    virtual ~Figure() = default;
};

#endif