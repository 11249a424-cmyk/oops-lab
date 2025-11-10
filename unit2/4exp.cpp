#include <iostream>
#include <string>
using namespace std;

class Laptop {
private:
    string brand;
    string model;
    string processor;
    int ram;      // in GB
    double price; // in USD

public:
    // Constructor
    Laptop(string b, string m, string p, int r, double pr) {
        brand = b;
        model = m;
        processor = p;
        ram = r;
        price = pr;
        cout << "Laptop " << brand << " " << model << " manufactured." << endl;
    }

    // Destructor
    ~Laptop() {
        cout << "Laptop " << brand << " " << model << " discarded." << endl;
    }

    // Display laptop details
    void display() {
        cout << "\nBrand: " << brand << endl;
        cout << "Model: " << model << endl;
        cout << "Processor: " << processor << endl;
        cout << "RAM: " << ram << "GB" << endl;
        cout << "Price: $" << price << endl;
    }
};

int main() {
    // Manufacturing laptops
    Laptop l1("Dell", "XPS 13", "Intel i7", 16, 1200);
    Laptop l2("Apple", "MacBook Air", "M2", 8, 999);

    // Displaying laptop details
    l1.display();
    l2.display();

    cout << "\nEnd of manufacturing program." << endl;
    return 0;
}

