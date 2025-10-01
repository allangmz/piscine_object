#include "Hammer.hpp"
#include "Worker.hpp"

Hammer::Hammer() : numberOfUses(0), usedBy(NULL) {}

Hammer::~Hammer() {}

void Hammer::use(Worker *worker) {
	if (worker == NULL) {
		std::cout << "Error: Worker is NULL." << std::endl;
		return;
	}
	if (usedBy == NULL) {
		usedBy = worker;
		numberOfUses++;
	} else {
		worker->returnHammer();
		worker->equipHammer(this);
	}
}

void Hammer::unequip() {
	if (usedBy != 0x0) {
		usedBy = NULL;
	}
}

int Hammer::getNumberOfUses() const {
	return numberOfUses;
}