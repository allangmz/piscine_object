#ifndef TRIANGLE_HPP
#define TRIANGLE_HPP

#include "shape.hpp"
#include <cmath>

class Triangle : public Shape {
public:
    Triangle(double base, double height) : base_(base), height_(height) {}
    virtual ~Triangle() {}

    virtual double area() const {
        return 0.5 * base_ * height_;
    }

    virtual double perimeter() const {

        double side = std::sqrt((base_ * base_) + (height_ * height_));
        return 2 * side + base_;
    }

private:
    double base_;
    double height_;
};

#endif
