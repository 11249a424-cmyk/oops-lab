#include <iostream>
using namespace std;

class Counter {
private:
    static int count; // Static data member

public:
    Counter() {
        count++; // Increment count whenever an object is created
    }

    // Static member function
    static void displayCount() {
        cout << "Number of Counter objects created: " << count << endl;
    }
};

// Initialize static data member outside the class
int Counter::count = 0;

int main() {
    Counter c1;
    Counter c2;
    Counter c3;

    // Call static member function using class name
    Counter::displayCount();

    // You can also call it using an object
    c1.displayCount();

    return 0;
}

