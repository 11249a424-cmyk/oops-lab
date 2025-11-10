#include <iostream>
using namespace std;

class Car {
public:
    string brand;
    int year;

    // Constructor
    Car(string b, int y) {
        brand = b;
        year = y;
        cout << "Constructor called: " << brand << " " << year << endl;
    }

    // Destructor
    ~Car() {
        cout << "Destructor called: " << brand << " " << year << endl;
    }

    void display() {
        cout << "Car: " << brand << ", Year: " << year << endl;
    }
};

int main() {
    cout << "Creating car1..." << endl;
    Car car1("Toyota", 2020); // Constructor called here
    car1.display();

    cout << "\nCreating car2..." << endl;
    Car car2("Honda", 2022); // Constructor called here
    car2.display();

    cout << "\nEnd of main function." << endl;
    return 0;
}

