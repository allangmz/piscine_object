#include <iostream>

class Engine{
	public:
		Engine(){};
		~Engine(){};
		void start(){std::cout << "Engine started" << std::endl;};
		void stop(){std::cout << "Engine stopped" << std::endl;};
		void accelerate(int speed){std::cout << "Engine accelerated to " << speed << " km/h" << std::endl;};
		void shift_gear_up(){std::cout << "Engine shifted up" << std::endl;};
		void shift_gear_down(){std::cout << "Engine shifted down" << std::endl;};
		void reverse(){std::cout << "Engine reversed" << std::endl;};
};

class Gear{
	public:
		Gear(){};
		~Gear(){};
		void shift_up(){std::cout << "Gear shifted up" << std::endl;};
		void shift_down(){std::cout << "Gear shifted down" << std::endl;};
};

class Wheels{
	public:
		Wheels(){};
		~Wheels(){};
		void turn(int angle){std::cout << "Wheels turned by " << angle << " degrees" << std::endl;};
		void straighten(){std::cout << "Wheels straightened" << std::endl;};
};

class Brakes{
	public:
		Brakes(){};
		~Brakes(){};
		void apply(int force){std::cout << "Brakes applied with force " << force << std::endl;};
		void emergency(){std::cout << "Emergency brakes applied" << std::endl;};
};

class Car
{
	private :
		Engine engine;
		Gear gear;
		Wheels wheels;
		Brakes brakes;
	public :
		Car(){};
		~Car(){};
		void start(){ engine.start(); };
		void stop(){ engine.stop(); };
		void accelerate(int speed){ engine.accelerate(speed); };
		void shift_gear_up(){ gear.shift_up(); };
		void shift_gear_down(){ gear.shift_down(); };
		void reverse(){ engine.reverse(); };
		void turn_wheel(int angle){ wheels.turn(angle); };
		void straighten_wheels(){ wheels.straighten(); };
		void apply_force_on_brakes(int force){ brakes.apply(force); };
		void apply_emergency_brake(){ brakes.emergency(); };
};