#include <iostream>
using namespace std;

// Abstract Base Class
class Shape {
public:
    // Pure virtual function (no definition here)
    virtual void area() = 0;  
};

// Derived Class 1
class Circle : public Shape {
    float radius;
public:
    Circle(float r) { radius = r; }

    void area() override {  // must override pure virtual function
        cout << "Area of Circle = " << 3.14 * radius * radius << endl;
    }
};

// Derived Class 2
class Rectangle : public Shape {
    float length, breadth;
public:
    Rectangle(float l, float b) {
        length = l;
        breadth = b;
    }

    void area() override {
        cout << "Area of Rectangle = " << length * breadth << endl;
    }
};

int main() {
    // You CANNOT create an object of an abstract class
    // Shape s; ?  --> This will cause an error

    // But you can create pointers or references to it
    Shape* shape;  

    Circle c(5);
    Rectangle r(4, 6);

    // Base class pointer pointing to derived objects
    shape = &c;
    shape->area();

    shape = &r;
    shape->area();

    return 0;
}

