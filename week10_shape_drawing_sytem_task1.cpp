#include <iostream>

using namespace std;

// i) Create a base class named Shape with a virtual function draw()
class Shape {
public:
    virtual void draw() {
        cout << "Drawing Shape" << endl;
    }
    
    // Virtual destructor for safe polymorphic deletion
    virtual ~Shape() {}
};

// ii) Create derived classes: Circle, Rectangle, Triangle
class Circle : public Shape {
public:
    // iii) Override the draw() function
    void draw() override {
        cout << "Drawing Circle" << endl;
    }
};

class Rectangle : public Shape {
public:
    // iii) Override the draw() function
    void draw() override {
        cout << "Drawing Rectangle" << endl;
    }
};

class Triangle : public Shape {
public:
    // iii) Override the draw() function
    void draw() override {
        cout << "Drawing Triangle" << endl;
    }
};

int main() {
    // iv) Create a base class pointer
    Shape* shapePtr;

    Circle c;
    Rectangle r;
    Triangle t;

    // iv & v) Demonstrate runtime polymorphism by showing different outputs using the same pointer
    shapePtr = &c;
    shapePtr->draw(); // Outputs: Drawing Circle

    shapePtr = &r;
    shapePtr->draw(); // Outputs: Drawing Rectangle

    shapePtr = &t;
    shapePtr->draw(); // Outputs: Drawing Triangle

    return 0;
}