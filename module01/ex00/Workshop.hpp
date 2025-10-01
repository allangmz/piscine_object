#ifndef WORKSHOP_HPP
#define WORKSHOP_HPP

#include <list>

class Worker;

class Workshop{
	private:
		std::list<Worker*> workers;
	public:
		Workshop();
		~Workshop();
		void addWorker(Worker* worker);
		void removeWorker(Worker* worker) ;
		std::list<Worker*> getWorkers() const ;
		void work() ;

};
 
#endif