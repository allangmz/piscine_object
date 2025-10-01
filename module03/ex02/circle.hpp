#ifndef CIRCLE_HPP
#define CIRCLE_HPP

#include "shape.hpp"
#include <cmath>

class Circle : public Shape {
public:
    Circle(double radius) : radius_(radius) {}
    virtual ~Circle() {}

    virtual double area() const {
        return M_PI * radius_ * radius_;
    }

    virtual double perimeter() const {
        return 2 * M_PI * radius_;
    }

private:
    double radius_;
};

#endif
