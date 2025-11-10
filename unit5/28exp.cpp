#include <iostream>
using namespace std;

// User-defined namespace
namespace MyMath {
    const double PI = 3.14159;

    // Function to calculate area of a circle
    double areaOfCircle(double radius) {
        return PI * radius * radius;
    }

    // Function to calculate area of a rectangle
    double areaOfRectangle(double length, double breadth) {
        return length * breadth;
    }
}

int main() {
    double r, l, b;

    cout << "Enter radius of circle: ";
    cin >> r;
    cout << "Area of Circle = " << MyMath::areaOfCircle(r) << endl;

    cout << "\nEnter length and breadth of rectangle: ";
    cin >> l >> b;
    cout << "Area of Rectangle = " << MyMath::areaOfRectangle(l, b) << endl;

    return 0;
}

