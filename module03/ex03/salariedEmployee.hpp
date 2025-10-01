#ifndef SALARIEDEMPLOYEE_HPP
#define SALARIEDEMPLOYEE_HPP

#include "employee.hpp"

class ContractEmployee : public Employee, hasAbsences {
public:
    ContractEmployee(const std::string& name, int hourlyValue) : Employee(name, hourlyValue, 151) {
		setAbsences(151);
	}
    ~ContractEmployee() {}
	virtual void executeWorkday(int hour){
		removeAbsence(hour);
		return;
	}
	void calculateSalary() const {
		std::cout << "ContractEmployee " << getName() << " worked hours: " << getWorkedHours() - getAbsences() <<" salary: " << getHourlyValue() * (getWorkedHours() - getAbsences()) << std::endl;
	}
	void resetHours(){
		resetAbsences();
	}
};

class Apprentice : public Employee, hasSchoolHours, hasAbsences {
public:
    Apprentice(const std::string& name, int hourlyValue) : Employee(name, hourlyValue, 141) {
		setAbsences(141);
		setSchoolHours(10);
		resetRemainingSchoolHours();
	}
    ~Apprentice() {}
	virtual void executeWorkday(int hour){
		if (getRemainingSchoolHours() > hour) {
			removeRemainingSchoolHour(hour);
			std::cout << "School hour done: " << hour << " and " << getRemainingSchoolHours() << " remaining school hours." << std::endl;
		}
		else if (getRemainingSchoolHours() == 0) {	
			removeAbsence(hour);
			addWorkHour(hour);
			std::cout << "No remaining school hours. All hours worked: " << hour << std::endl;
		}
		else {
			int remainingHour = getRemainingSchoolHours();
			removeRemainingSchoolHour(remainingHour);
			addWorkHour(hour - remainingHour);
			removeAbsence(hour - remainingHour);
			std::cout << "school hour done: " << remainingHour << " and " << hour - remainingHour << " work hours." << std::endl;
		}
		return;
	}
	void calculateSalary() const {
		std::cout << "Apprentice " << getName() << " worked hours: " << (getWorkedHours() - getAbsences())  <<" - school hours: " << getSchoolHours() - getRemainingSchoolHours() <<" - salary: " << getHourlyValue() * (getWorkedHours() - getAbsences()) + (getSchoolHours()- getRemainingSchoolHours())* (getHourlyValue() / 2) << std::endl;
	}
	void resetHours(){
		resetRemainingSchoolHours();
		resetAbsences();
	}

};

#endif
