#include <iostream>
#include <string>

using namespace std;

// Base class
class Person {
protected:
    string name;
    int age;

public:
    // i) & ii) display name and age
    void displayPerson() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

// iii) Derived class Student that inherits from Person
class Student : public Person {
private:
    string admissionNumber;
    string studentClass;

public:
    // iv) display student details together with inherited details
    void displayStudent() {
        displayPerson();
        cout << "Admission Number: " << admissionNumber << endl;
        cout << "Class: " << studentClass << endl;
    }

    // v) Input details
    void inputDetails() {
        cout << "Enter Name: ";
        getline(cin, name);
        cout << "Enter Age: ";
        cin >> age;
        cout << "Enter Admission Number: ";
        cin >> admissionNumber;
        cout << "Enter Class: ";
        cin >> studentClass;
    }
};

int main() {
    // v) Create an object of the Student class and input/display all details
    Student myStudent;
    myStudent.inputDetails();
    
    cout << "\n--- Student Details ---" << endl;
    myStudent.displayStudent();

    return 0;
}