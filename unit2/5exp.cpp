#include <iostream>
#include <string>
using namespace std;

class Car {
private:
    string brand;
    string model;
    int year;
    double price;

public:
    // Constructor
    Car(string b, string m, int y, double p) {
        brand = b;
        model = m;
        year = y;
        price = p;
        cout << "Car " << brand << " " << model << " created." << endl;
    }

    // Destructor
    ~Car() {
        cout << "Car " << brand << " " << model << " deleted." << endl;
    }

    // Display car details
    void display() {
        cout << "\nBrand: " << brand << endl;
        cout << "Model: " << model << endl;
        cout << "Year: " << year << endl;
        cout << "Price: $" << price << endl;
    }
};

int main() {
    // Creating car objects
    Car car1("Toyota", "Camry", 2020, 25000);
    Car car2("Honda", "Civic", 2022, 22000);

    // Displaying car details
    car1.display();
    car2.display();

    cout << "\nEnd of program." << endl;
    return 0;
}

