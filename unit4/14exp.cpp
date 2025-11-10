#include <iostream>
#include <string>
using namespace std;

// Define the Employee class
class Employee {
public:
    int id;
    string name;
    double salary;

    // Method to input employee details
    void input() {
        cout << "Enter Employee ID: ";
        cin >> id;
        cin.ignore(); // Ignore newline left in the buffer
        cout << "Enter Employee Name: ";
        getline(cin, name);
        cout << "Enter Employee Salary: ";
        cin >> salary;
    }

    // Method to display employee details
    void display() {
        cout << "ID: " << id << ", Name: " << name << ", Salary: $" << salary << endl;
    }
};

int main() {
    int n;
    cout << "Enter number of employees: ";
    cin >> n;

    Employee employees[n]; // Array of Employee objects

    // Input details for each employee
    for (int i = 0; i < n; i++) {
        cout << "\nEmployee " << i + 1 << " details:\n";
        employees[i].input();
    }

    // Display all employees
    cout << "\nAll Employee Details:\n";
    for (int i = 0; i < n; i++) {
        employees[i].display();
    }

    return 0;
}

