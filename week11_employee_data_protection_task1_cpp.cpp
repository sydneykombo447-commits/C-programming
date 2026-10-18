#include <iostream>
#include <string>

using namespace std;

class Employee {
private:
    // i) Private data members
    string employeeName;
    string employeeID;
    double basicSalary;

public:
    // ii) setEmployeeDetails() to input and assign values to the data members
    void setEmployeeDetails() {
        cout << "Enter Employee Name: ";
        getline(cin, employeeName);
        cout << "Enter Employee ID: ";
        cin >> employeeID;
        cout << "Enter Basic Salary: ";
        cin >> basicSalary;
    }

    // ii) calculateSalary() to compute net salary after adding a 10% allowance
    double calculateSalary() {
        // Net Salary = Basic Salary + 0.10 * Basic Salary
        return basicSalary + (0.10 * basicSalary);
    }

    // ii) displayEmployeeDetails() to display employee information and net salary
    void displayEmployeeDetails() {
        cout << "\n--- Employee Details ---" << endl;
        cout << "Employee Name: " << employeeName << endl;
        cout << "Employee ID: " << employeeID << endl;
        cout << "Basic Salary: " << basicSalary << endl;
        cout << "Net Salary (with 10% allowance): " << calculateSalary() << endl;
    }
};

int main() {
    // iii) In the main function:
    // Create an object of the class
    Employee emp;

    // Set employee details
    emp.setEmployeeDetails();

    // Display the employee details
    emp.displayEmployeeDetails();

    return 0;
}