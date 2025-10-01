#ifndef HAMMER_HPP
#define HAMMER_HPP

#include "Tool.hpp"
#include <iostream>
#include "Worker.hpp"

class Hammer : public Tool {
	private:
		int numberOfUses;
		Worker *usedBy;
		void use(Worker *worker); 
		void unequip();
	public:
		Hammer();
		~Hammer();
		int getNumberOfUses() const;
		friend class Worker; // Allow Worker to access private members
};

#endif