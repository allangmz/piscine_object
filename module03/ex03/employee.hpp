#ifndef EMPLOYEE_HPP
#define EMPLOYEE_HPP

#include <string>
#include <iostream>

class Employee {
public:
    Employee(const std::string& _name, int _hourlyValue) : name(_name), hourlyValue(_hourlyValue), worked_hour(0) {}
	Employee(const std::string& _name, int _hourlyValue, int _workedHours) : name(_name), hourlyValue(_hourlyValue), worked_hour(_workedHours) {}
    virtual ~Employee() {}
	virtual void executeWorkday(int hour) = 0;
	const std::string& getName() const { return name; }
	void setHourlyValue(int value) { hourlyValue = value; }
	void setWorkedHours(int hours) { worked_hour = hours; }
	const int getHourlyValue() const { return hourlyValue; }
	int getWorkedHours() const { return worked_hour; }
	void resetWorkedHours() { worked_hour = 0; }
	void addWorkHour(int hour) { worked_hour += hour; }
	virtual void calculateSalary() const = 0;
	virtual void resetHours() = 0;

private:
    std::string name;
	int worked_hour;
	int hourlyValue;
};

class mobilisable{
public:
	~mobilisable(){}
	void setMobilisableWorkHours(int hour) { mobilisable_work_hour = hour; }
	void addMobilisableWorkHour(int hour) { mobilisable_work_hour += hour; }
	void resetMobilisableWorkHours() { mobilisable_work_hour = 0; }
	void removeMobilisableWorkHour(int hour) { mobilisable_work_hour -= hour; }
	int getMobilisableWorkedHours() const { return mobilisable_work_hour; }
private:
	int mobilisable_work_hour;
};

class hasAbsences{
public:
	~hasAbsences(){}
	void setAbsences(int hour) { absences = hour; }
	void addAbsence(int hour) { absences += hour; }
	void resetAbsences() { absences = 0; }
	int getAbsences() const { return absences; }
	void removeAbsence(int hour) { absences -= hour; }
private:
	int absences;
};

class hasSchoolHours{
public:
	~hasSchoolHours(){}
	void setSchoolHours(int hour) { school_hour = hour; }
	void addSchoolHour(int hour) { school_hour += hour; 
		remaining_school_hours += hour;
	}
	void resetSchoolHours() { school_hour = 0; }
	int getSchoolHours() const { return school_hour; }
	int getRemainingSchoolHours() const { return remaining_school_hours; }
	void removeRemainingSchoolHour(int hour) {
		remaining_school_hours -= hour;
	}
	void resetRemainingSchoolHours() { remaining_school_hours = school_hour; }
private:
	int school_hour;
	int remaining_school_hours;
};

#endif
