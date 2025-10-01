#ifndef VECTOR2_HPP
#define VECTOR2_HPP
#include <iostream>
#include <cmath>
#include <ostream>

class Vector2
{
	private:
		float x;
		float y;
	public:
		
		Vector2();
		Vector2(float p_x, float p_y);
		~Vector2();
		float getX() const;
		float getY() const;

		void setX(float p_x);
		void setY(float p_y);
};

bool operator==(const Vector2& lhs, const Vector2& rhs);

#endif