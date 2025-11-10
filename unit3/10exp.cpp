#include <iostream>
using namespace std;

class Car {
public:
    string brand;
    string model;
    int year;

    // Default constructor
    Car() {
        brand = "Unknown";
        model = "Unknown";
        year = 0;
        cout << "Default constructor called!" << endl;
    }

    // Destructor
    ~Car() {
        cout << "Destructor called for " << brand << " " << model << endl;
    }

    // Function to display car details
    void display() {
        cout << "Brand: " << brand << ", Model: " << model << ", Year: " << year << endl;
    }
};

int main() {
    cout << "Creating first car..." << endl;
    Car car1;  // Default constructor is called
    car1.display();

    cout << "\nCreating second car..." << endl;
    Car car2;  // Default constructor is called
    car2.display();

    cout << "\nEnd of main function." << endl;
    // Destructors for car1 and car2 will be called automatically here
    return 0;
}

