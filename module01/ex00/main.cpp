#include "Hammer.hpp"
#include "Shovel.hpp"
#include "Workshop.hpp"
#include "Worker.hpp"


int main() {
	// Create a workshop
	Workshop workshop;

	// Create workers 		Worker(int x, int y, int z, int level, int exp);
	Worker worker1(1, 2, 3, 5, 100);
	Worker worker2(4, 5, 6, 3, 50);

	// Add workers to the workshop
	std::cout << "Adding workers to the workshop:" << std::endl;
	workshop.addWorker(&worker1);
	workshop.addWorker(&worker2);

	// Create tools
	Shovel shovel;
	Hammer hammer;

	// Workers use tools
	std::cout << "worker1 uses hammer and worker2 uses shovel:" << std::endl;
	worker1.equipHammer(&hammer);
	worker2.equipShovel(&shovel);
	worker1.useHammer();
	worker2.useShovel();

	std::cout << "worker1 shows tools:" << std::endl;
	worker1.showTool();

	std::cout << "worker1 equip showel:" << std::endl;
	worker1.equipShovel(&shovel);

	std::cout << "worker1 shows tools after equipping shovel:" << std::endl;
	worker1.showTool();
	std::cout << "worker2 shows tools:" << std::endl;
	worker2.showTool();

	std::cout << "worker1 uses hammer again:" << std::endl;
	worker1.useHammer();
	// Simulate work
	std::cout << "Workers are working in the workshop:" << std::endl;
	workshop.work();

	// Remove workers from the workshop
	workshop.removeWorker(&worker1);
	workshop.removeWorker(&worker2);

	return 0;
}