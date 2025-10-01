#ifndef HOURLYEMPLOYEE_HPP
#define HOURLYEMPLOYEE_HPP

#include "employee.hpp"

class TempWorker : public Employee, mobilisable {
public:
    TempWorker(const std::string& name, int hourlyValue) : Employee(name, hourlyValue) {}
    ~TempWorker() {}
	virtual void executeWorkday(int hour){
		if (getMobilisableWorkedHours() > hour)
		{
			removeMobilisableWorkHour(hour);
			addWorkHour(hour);
		}
		else if (getMobilisableWorkedHours() == hour)
		{
			resetMobilisableWorkHours();
			addWorkHour(hour);
		}
		else
		{
			resetMobilisableWorkHours();
			addWorkHour(hour - getMobilisableWorkedHours());
		}
		return;
	}
	void calculateSalary() const {
		std::cout << "TempWorker " << getName() << " worked hours: " << getWorkedHours() << " salary: " << getHourlyValue() * getWorkedHours() << std::endl;
		return;
	}
	void resetHours(){
		resetWorkedHours();
	}

};

#endif
