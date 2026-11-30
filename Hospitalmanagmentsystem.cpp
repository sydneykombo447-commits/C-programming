#include <iostream>
#include <string>

using namespace std;

// i) Abstract class MedicalStaff
class MedicalStaff {
protected:
    string staffName;
    int staffID;

public:
    MedicalStaff(string name, int id) : staffName(name), staffID(id) {}

    // Virtual destructor for safe polymorphic deletion
    virtual ~MedicalStaff() {}

    // ii) Pure virtual function
    virtual double calculateSalary() const = 0;

    // iii) Non-virtual function
    void displayDetails() const {
        cout << "Staff ID: " << staffID << endl;
        cout << "Staff Name: " << staffName << endl;
    }
};

// iv) Derived class: Doctor
class Doctor : public MedicalStaff {
private:
    double basicSalary;
    double allowance;

public:
    Doctor(string name, int id, double basic, double allow)
        : MedicalStaff(name, id), basicSalary(basic), allowance(allow) {}

    double calculateSalary() const override {
        return basicSalary + allowance;
    }
};

// iv) Derived class: Nurse
class Nurse : public MedicalStaff {
private:
    double basicSalary;
    double overtimePay;

public:
    Nurse(string name, int id, double basic, double overtime)
        : MedicalStaff(name, id), basicSalary(basic), overtimePay(overtime) {}

    double calculateSalary() const override {
        return basicSalary + overtimePay;
    }
};

// v) Main function demonstrating runtime behavior using abstraction
int main() {
    // Base class pointer
    MedicalStaff* staffPtr = nullptr;

    // Create objects of both derived classes
    Doctor doc("Dr. Sarah Jenkins", 101, 8500.00, 2200.00);
    Nurse nurse("Mark Vance", 205, 4200.00, 650.00);

    // Point to Doctor object
    cout << "--- Doctor Details ---" << endl;
    staffPtr = &doc;
    staffPtr->displayDetails();
    cout << "Total Salary: $" << staffPtr->calculateSalary() << "\n\n";

    // Point to Nurse object
    cout << "--- Nurse Details ---" << endl;
    staffPtr = &nurse;
    staffPtr->displayDetails();
    cout << "Total Salary: $" << staffPtr->calculateSalary() << endl;

    return 0;
}