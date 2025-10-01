#include "employee.hpp"
#include "hourlyEmployee.hpp"
#include "salariedEmployee.hpp"
#include "employeeManagement.hpp"

int main() {
    // Create instances of each employee type

    TempWorker contractEmp("John Doe", 20);
    Apprentice apprentice("Jane Smith", 15);
    ContractEmployee salariedEmp("Alice Johnson", 3000);

    // Simulate a workday for each employee
    contractEmp.executeWorkday(8);
    apprentice.executeWorkday(6);
    salariedEmp.executeWorkday(7);

    // Calculate and display salaries
    contractEmp.calculateSalary();
    apprentice.calculateSalary();
    salariedEmp.calculateSalary();

	EmployeeManagement empManagement;
	empManagement.addEmployee(&contractEmp);
	empManagement.addEmployee(&apprentice);
	empManagement.addEmployee(&salariedEmp);

	empManagement.executeWorkday();
	empManagement.calculatePayroll();

    return 0;
}