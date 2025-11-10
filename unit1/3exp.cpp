#include <iostream>
#include <string>
using namespace std;

class ElectricityBill {
private:
    string customerName;
    int customerID;
    double unitsConsumed;
    double totalBill;

public:
    // Constructor
    ElectricityBill(string name, int id, double units) {
        customerName = name;
        customerID = id;
        unitsConsumed = units;
        totalBill = calculateBill(unitsConsumed);
        cout << "Electricity bill created for " << customerName << endl;
    }

    // Destructor
    ~ElectricityBill() {
        cout << "Electricity bill record deleted for " << customerName << endl;
    }

    // Function to calculate bill
    double calculateBill(double units) {
        double bill = 0;
        if (units <= 100)
            bill = units * 1.5;          // First 100 units: $1.5/unit
        else if (units <= 200)
            bill = 100 * 1.5 + (units - 100) * 2; // Next 100 units: $2/unit
        else
            bill = 100 * 1.5 + 100 * 2 + (units - 200) * 3; // Above 200 units: $3/unit
        return bill;
    }

    // Display bill details
    void displayBill() {
        cout << "\nCustomer Name: " << customerName << endl;
        cout << "Customer ID: " << customerID << endl;
        cout << "Units Consumed: " << unitsConsumed << " units" << endl;
        cout << "Total Bill: $" << totalBill << endl;
    }
};

int main() {
    // Creating electricity bills
    ElectricityBill bill1("Alice", 101, 150);
    ElectricityBill bill2("Bob", 102, 250);

    // Displaying bill details
    bill1.displayBill();
    bill2.displayBill();

    cout << "\nEnd of program." << endl;
    return 0;
}

