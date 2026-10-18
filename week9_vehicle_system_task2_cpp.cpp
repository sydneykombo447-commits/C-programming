#include <iostream>
#include <string>

using namespace std;

// Base class
class Vehicle {
protected:
    string brand;
    int yearOfManufacture;

public:
    // i) & ii) display vehicle details
    void displayVehicle() {
        cout << "Brand: " << brand << endl;
        cout << "Year of Manufacture: " << yearOfManufacture << endl;
    }
};

// iii) Derived class Car that inherits from Vehicle
class Car : public Vehicle {
private:
    int numberOfDoors;
    double engineCapacity;

public:
    // iv) display all car details including inherited attributes
    void displayCar() {
        displayVehicle();
        cout << "Number of Doors: " << numberOfDoors << endl;
        cout << "Engine Capacity: " << engineCapacity << "L" << endl;
    }

    // v) Input details
    void inputDetails() {
        cout << "Enter Brand: ";
        cin >> brand;
        cout << "Enter Year of Manufacture: ";
        cin >> yearOfManufacture;
        cout << "Enter Number of Doors: ";
        cin >> numberOfDoors;
        cout << "Enter Engine Capacity (L): ";
        cin >> engineCapacity;
    }
};

int main() {
    // v) Create an object of the Car class and input/display all details
    Car myCar;
    myCar.inputDetails();
    
    cout << "\n--- Car Details ---" << endl;
    myCar.displayCar();

    return 0;
}