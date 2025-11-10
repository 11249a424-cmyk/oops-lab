#include <iostream>
using namespace std;

class Complex {
private:
    float real, imag;

public:
    Complex(float r = 0, float i = 0) : real(r), imag(i) {}

    // Overload binary + operator
    Complex operator+(const Complex& rhs) {
        Complex temp;
        temp.real = real + rhs.real;
        temp.imag = imag + rhs.imag;
        return temp;
    }

    void display() {
        cout << real << " + " << imag << "i" << endl;
    }
};

int main() {
    Complex c1(3, 4), c2(5, 6);
    Complex c3 = c1 + c2;  // uses overloaded '+'
    c3.display();          // Output: 8 + 10i
    return 0;
}

