#include "Workshop.hpp"
#include "Worker.hpp"

Workshop::Workshop() {}

Workshop::~Workshop() {
	workers.clear();
}

void Workshop::addWorker(Worker* worker) {
	if (worker != NULL) {
		workers.push_back(worker);
	}
}

void Workshop::removeWorker(Worker* worker) {
	if (worker != NULL) {
		workers.remove(worker);
	}
}

std::list<Worker*> Workshop::getWorkers() const {
	return workers;
}

void Workshop::work() {

	for (std::list<Worker *>::iterator it = workers.begin(); it != workers.end(); ++it) {
   		(*it)->work();
	}

}