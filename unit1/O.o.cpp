#include <iostream>
using namespace std;

class Point {
public:
    int x, y;
    Point(int a = 0, int b = 0) { x = a; y = b; }

    // Overload + operator
    Point operator + (const Point& p) {
        return Point(x + p.x, y + p.y);
    }
};

int main() {
    Point p1(2, 3), p2(4, 5);
    Point p3 = p1 + p2; // uses overloaded +
    
    cout << "p3 = (" << p3.x << ", " << p3.y << ")" << endl;
    return 0;
}

