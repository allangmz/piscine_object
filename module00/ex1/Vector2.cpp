#include "Vector2.hpp"

Vector2::Vector2() : x(0), y(0) {}

Vector2::Vector2(float p_x, float p_y) : x(p_x), y(p_y) {}

Vector2::~Vector2() {}

float Vector2::getX() const {
	return x;
}

float Vector2::getY() const {
	return y;
}

void Vector2::setX(float p_x) {
	x = p_x;
}

void Vector2::setY(float p_y) {
	y = p_y;
}

bool operator==(const Vector2& lhs, const Vector2& rhs)
{
	return (lhs.getX() == rhs.getX() && lhs.getY() == rhs.getY());
}