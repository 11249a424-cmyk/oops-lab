#include <iostream>
using namespace std;

class Number {
private:
    int value;
public:
    // Constructor
    Number(int v = 0) {
        value = v;
    }

    // Display function
    void display() {
        cout << "Value: " << value << endl;
    }

    // Overload unary minus (-) operator
    Number operator-() {
        Number temp;
        temp.value = -value;  // Negate the value
        return temp;
    }

    // Overload prefix increment operator (++obj)
    Number& operator++() {
        value++;
        return *this;
    }
};

int main() {
    Number n1(10);
    Number n2;

    cout << "Original number:" << endl;
    n1.display();

    // Unary minus
    n2 = -n1;
    cout << "After unary minus:" << endl;
    n2.display();

    // Prefix increment
    ++n1;
    cout << "After prefix increment:" << endl;
    n1.display();

    return 0;
}

