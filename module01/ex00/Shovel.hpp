#ifndef SHOVEL_HPP
#define SHOVEL_HPP

#include "Tool.hpp"
#include <iostream>
#include "Worker.hpp"

class Shovel : public Tool {
	private:
		int numberOfUses;
		Worker *usedBy;
		void use(Worker *worker);
		void unequip();
	public:
		Shovel();
		~Shovel();
		int getNumberOfUses() const;
		friend class Worker; // Allow Worker to access private members
};

#endif // SHOVEL_HPP