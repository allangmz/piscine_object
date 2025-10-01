#include "Shovel.hpp"
#include "Worker.hpp"

Shovel::Shovel() : numberOfUses(0), usedBy(NULL) {}

Shovel::~Shovel() {}

void Shovel::use(Worker *worker) {
	if (worker == NULL) {
		std::cout << "Error: Worker is NULL." << std::endl;
		return;
	}
	if (usedBy == NULL) {
		usedBy = worker;
		numberOfUses++;
	} else {
		usedBy->returnShovel();
		worker->equipShovel(this);
	}
}

void Shovel::unequip() {
	if (usedBy != NULL) {
		usedBy = NULL;
	}
}

int Shovel::getNumberOfUses() const {
	return numberOfUses;
}