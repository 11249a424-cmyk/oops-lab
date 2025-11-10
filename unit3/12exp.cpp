#include <iostream>
using namespace std;

class Box {
private:
    double length, width, height;

public:
    // Constructor
    Box(double l = 0, double w = 0, double h = 0) {
        length = l;
        width = w;
        height = h;
    }

    // Function to calculate volume
    double volume() const {
        return length * width * height;
    }

    // Function that takes a Box object as argument
    void combine(Box b) {
        length += b.length;
        width  += b.width;
        height += b.height;
    }

    // Function that returns a Box object
    Box biggerBox(Box b) {
        double newLength = (length > b.length) ? length : b.length;
        double newWidth  = (width > b.width) ? width : b.width;
        double newHeight = (height > b.height) ? height : b.height;
        return Box(newLength, newWidth, newHeight);
    }

    // Display dimensions
    void display() const {
        cout << "Length: " << length
             << ", Width: " << width
             << ", Height: " << height << endl;
    }
};

int main() {
    Box box1(2, 3, 4);
    Box box2(5, 2, 3);

    cout << "--- Original Boxes ---" << endl;
    cout << "Box1: "; box1.display();
    cout << "Box2: "; box2.display();

    // Passing object as argument
    box1.combine(box2);
    cout << "\n--- After Combining Box2 into Box1 ---" << endl;
    box1.display();

    // Returning object from function
    Box box3 = box1.biggerBox(box2);
    cout << "\n--- Bigger Box (Box1 vs Box2) ---" << endl;
    box3.display();

    return 0;
}

