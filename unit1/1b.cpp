#include <iostream>
#include <string>
using namespace std;

int main() {
    int rollNo;
    string name;

    // Input roll number
    cout << "Enter your roll number: ";
    cin >> rollNo;

    // To handle the newline left by cin before getline
    cin.ignore();

    // Input name
    cout << "Enter your name: ";
    getline(cin, name);

    // Display the information
    cout << "\nStudent Details:" << endl;
    cout << "Roll Number: " << rollNo << endl;
    cout << "Name: " << name << endl;

    return 0;
}

