#ifndef RECTANGLE_HPP
#define RECTANGLE_HPP

#include "shape.hpp"

class Rectangle : public Shape {
    public:
        Rectangle(double width, double height) : width_(width), height_(height) {}
        virtual ~Rectangle() {}

        virtual double area() const {
            return width_ * height_;
        }

        virtual double perimeter() const {
            return 2 * (width_ + height_);
        }

    private:
        double width_;
        double height_;
};

#endif
