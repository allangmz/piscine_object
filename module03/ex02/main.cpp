#include "circle.hpp"
#include "rectangle.hpp"
#include "triangle.hpp"

int main() {
    Circle circle(5);
    Rectangle rectangle(4, 6);
    Triangle triangle(3, 4);

    circle.print();
    rectangle.print();
    triangle.print();

    return 0;
}