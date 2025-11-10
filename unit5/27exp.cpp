#include <iostream>
using namespace std;

int main() {
    int numerator, denominator;

    cout << "Enter numerator: ";
    cin >> numerator;

    cout << "Enter denominator: ";
    cin >> denominator;

    try {
        if (denominator == 0) {
            // Throw an exception if denominator is zero
            throw "Division by zero error!";
        }

        int result = numerator / denominator;
        cout << "Result: " << result << endl;
    }
    catch (const char* msg) {  // Catch exception of type const char*
        cout << "Exception caught: " << msg << endl;
    }

    cout << "Program continues after exception handling." << endl;
    return 0;
}

