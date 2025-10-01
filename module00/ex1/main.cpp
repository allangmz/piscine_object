//test des fonctions

#include <iostream>
#include "Vector2.hpp"
#include "Graph.hpp"

int main() {
	Vector2 size(10, 5);
	Graph graph(size);

	graph.addPoint(1, 1);
	graph.addPoint(2, 4);
	graph.addPoint(3, 3);
	graph.addPoint(4, 4);

	std::cout << "Graph points:" << std::endl;
	graph.printGraph();

	graph.removePoint(2, 4);
	std::cout << "Graph after removing point (2, 2):" << std::endl;
	graph.printGraph();

	return 0;
}