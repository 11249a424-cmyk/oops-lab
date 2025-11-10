#include <iostream>
using namespace std;

int main() {
    // Declare two numbers
    double num1, num2;

    // Ask user for input
    cout << "Enter the first number: ";
    cin >> num1;
    cout << "Enter the second number: ";
    cin >> num2;

    // Compare numbers and find the maximum
    if (num1 > num2) {
        cout << "The maximum number is: " << num1 << endl;
    } else if (num2 > num1) {
        cout << "The maximum number is: " << num2 << endl;
    } else {
        cout << "Both numbers are equal: " << num1 << endl;
    }

    return 0;
}

