#include "Graph.hpp"
#include "Vector2.hpp"

Graph::Graph(const Vector2& size) : size(size) {}

Graph::~Graph() {}



void Graph::addPoint(float x, float y) {
	Vector2 *point = new Vector2(x, y);
	points.push_back(*point);
}

void Graph::addPoint(const Vector2& point) {
	points.push_back(point);
}

void Graph::removePoint(float x, float y) {
	Vector2 point(x, y);
	for( std::vector<Vector2>::iterator it = points.begin(); it != points.end(); ++it) {
		if (*it == point) {
			points.erase(it);
			return;
		}
	}
}

void Graph::removePoint(const Vector2& point) {
	for( std::vector<Vector2>::iterator it = points.begin(); it != points.end(); ++it) {
		if (*it == point) {
			points.erase(it);
			return;
		}
	}
}

Vector2 Graph::getSize() const {
	return size;
}

std::vector<Vector2> Graph::getPoints() const {
	return points;
}

void Graph::printGraph() const {
	Vector2 size = this->getSize();
	for (size_t y = 0; y < size.getY() ; ++y) {
		for (size_t x = 0; x < size.getX() ; ++x) {
			bool found = false;
			for (std::vector<Vector2>::const_iterator it = points.begin(); it != points.end(); ++it) {
				if ((int)(it->getX()) == (int)x && (int)(it->getY()) ==(int) y) {
					std::cout << "*";
					found = true;
					break;
				}
			}
			if (!found) {
				std::cout << ".";
			}
		}
		std::cout << std::endl;
	}
}




