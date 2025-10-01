#ifndef GRAPH_HPP
#define GRAPH_HPP

#include "Vector2.hpp"
#include <iostream>
#include <vector>
#include <ostream>

class Vector2;

class Graph{
	private :
		Vector2 size;
		std::vector<Vector2> points;
	public :
		Graph(const Vector2& size);
		~Graph();
		Vector2 getSize() const;
		std::vector<Vector2> getPoints() const;
		void addPoint(float x, float y);
		void addPoint(const Vector2& point);
		void removePoint(float x, float y);
		void removePoint(const Vector2& point);
		void printGraph() const;
};

#endif