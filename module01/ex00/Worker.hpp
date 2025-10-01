#ifndef worker_hpp
#define worker_hpp

#include <iostream>
#include <list>
#include "Workshop.hpp"

class Shovel;
class Hammer;

typedef struct s_statistic
{
	int level;
	int exp;
} Statistic;

typedef struct s_position
{
	int x;
	int y;
	int z;
} Position;

class Worker{
	private:
		Position coordonnee;
		Statistic stats;
		Shovel *shovel;
		Hammer *hammer;
	public:
		Worker(int x, int y, int z, int level, int exp);
		void returnHammer();
		void returnShovel();
		void equipHammer(Hammer *hammer);
		void equipShovel(Shovel *shovel);
		void useHammer();
		void useShovel();
		void showTool();
		~Worker();
		void subscribeToWorkshop(std::list<Workshop *> workshops);
		void unsubscribeFromWorkshop(std::list<Workshop *> workshops);
		void work();
};

#endif