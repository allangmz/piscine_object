#ifndef EMPLOYEEMANAGEMENT_HPP
#define EMPLOYEEMANAGEMENT_HPP

#include "employee.hpp"
#include <vector>
#include <memory>
#include <iostream>


class EmployeeManagement {
public:
    void addEmployee(Employee* employee) {
		if (employee) {
			employees.push_back(employee);
		}
    }

    void removeEmployee(Employee* employee) {
		if (employees.empty())
			return;
		for(int i = 0; i < employees.size(); ++i) {
			if (employees[i] == employee) {
				employees.erase(employees.begin() + i);
				break;
			}
		}
    }
	void executeWorkday() {
		std::cout << "Executing workday for all employees:" << std::endl;
		for(int i = 0; i < employees.size(); ++i) {
			employees[i]->executeWorkday(7);
		}
	}
	void calculatePayroll() {
		std::cout << "Calculating payroll for all employees:" << std::endl;
		for (int i = 0; i < employees.size(); ++i) {
			employees[i]->calculateSalary();
			employees[i]->resetHours();
		}
	}
private:
    std::vector<Employee*> employees;
};

#endif
