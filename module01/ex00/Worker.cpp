#include "Hammer.hpp"
#include "Worker.hpp"
#include "Shovel.hpp"
#include <iostream>

Worker::Worker(int x, int y, int z, int level, int exp){
	coordonnee.x = x;
	coordonnee.y = y;
	coordonnee.z = z;
	stats.level = level;
	stats.exp = exp;
	shovel = NULL;
	hammer = NULL;
}

Worker::~Worker() {
	returnHammer();
	returnShovel();
}

void Worker::returnHammer() {
	if (hammer != NULL) {
		hammer->unequip();
		hammer = NULL;
	}
}

void Worker::returnShovel() {
	if (shovel != NULL) {
		shovel->unequip();
		shovel = NULL;
	}
}

void Worker::equipHammer(Hammer *newhammer) {
	if (hammer != NULL)
		hammer->unequip();
	hammer = newhammer;
	hammer->use(this);
}

void Worker::equipShovel(Shovel *newshovel) {
	if (shovel != NULL)
		shovel->unequip();
	this->shovel = newshovel;
	shovel->use(this);
}

void Worker::useHammer() {
	if (hammer != NULL) {
		hammer->use(this);
	} else {
		std::cout << "Worker has no hammer equipped." << std::endl;
	}
}

void Worker::useShovel() {
	if (shovel != NULL) {
		shovel->use(this);
	} else {
		std::cout << "Worker has no shovel equipped." << std::endl;
	}
}

void Worker::showTool() {
	if (hammer != NULL) {
		std::cout << "Hammer is equipped with " << hammer->getNumberOfUses() << " uses." << std::endl;
	} else {
		std::cout << "Hammer is not equipped." << std::endl;
	}

	if (shovel != NULL) {
		std::cout << "Shovel is equipped with " << shovel->getNumberOfUses() << " uses." << std::endl;
	} else {
		std::cout << "Shovel is not equipped." << std::endl;
	}
}

void Worker::work() {
	std::cout << "Worker at position (" << coordonnee.x << ", " << coordonnee.y << ", " << coordonnee.z << ") is working." << std::endl;
}

void Worker::subscribeToWorkshop(std::list<Workshop *> workshops) {
	for (std::list<Workshop *>::iterator it = workshops.begin(); it != workshops.end(); ++it)
	{
		(*it)->addWorker(this);
	}
}

void Worker::unsubscribeFromWorkshop(std::list<Workshop *> workshops) {
	for (std::list<Workshop *>::iterator it = workshops.begin(); it != workshops.end(); ++it)
	{
		(*it)->removeWorker(this);
	}
}
