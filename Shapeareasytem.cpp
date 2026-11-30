#include <iostream>
#include <cmath>

using namespace std;

// i) Abstract class Shape
class Shape {
public:
    virtual ~Shape() {}

    // Pure virtual function
    virtual double calculateArea() const = 0;
};

// ii) Derived class: Circle
class Circle : public Shape {
private:
    double radius;

public:
    Circle(double r) : radius(r) {}

    // iii) Implement calculateArea() using Area = pi * r^2
    double calculateArea() const override {
        const double PI = 3.141592653589793;
        return PI * radius * radius;
    }
};

// ii) Derived class: Rectangle
class Rectangle : public Shape {
private:
    double length;
    double width;

public:
    Rectangle(double l, double w) : length(l), width(w) {}

    // iii) Implement calculateArea() using Area = Length * Width
    double calculateArea() const override {
        return length * width;
    }
};

// iv) Main function
int main() {
    // Base class pointer
    Shape* shapePtr = nullptr;

    // Create objects of each shape
    Circle circle(5.0);
    Rectangle rectangle(4.0, 6.0);

    // Call calculateArea() for Circle
    shapePtr = &circle;
    cout << "Area of Circle (radius 5.0): " << shapePtr->calculateArea() << endl;

    // Call calculateArea() for Rectangle
    shapePtr = &rectangle;
    cout << "Area of Rectangle (4.0 x 6.0): " << shapePtr->calculateArea() << endl;

    return 0;
}