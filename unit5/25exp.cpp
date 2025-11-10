#include <iostream>
using namespace std;

// Function template definition
template <typename T>
T add(T a, T b) {
    return a + b;
}

// Another function template (to find the largest of two values)
template <typename T>
T maximum(T x, T y) {
    return (x > y) ? x : y;
}

int main() {
    cout << "--- Function Template Example ---" << endl;

    // Using 'add' function with different data types
    cout << "Sum of integers: " << add(10, 20) << endl;
    cout << "Sum of floats: " << add(3.5f, 2.5f) << endl;
    cout << "Sum of doubles: " << add(4.123, 5.456) << endl;
    cout << "Sum of strings: " << add(string("Hello "), string("World")) << endl;

    cout << "\n--- Maximum Function ---" << endl;
    cout << "Max of (10, 20): " << maximum(10, 20) << endl;
    cout << "Max of (2.5, 9.3): " << maximum(2.5, 9.3) << endl;
    cout << "Max of ('A', 'Z'): " << maximum('A', 'Z') << endl;

    return 0;
}

