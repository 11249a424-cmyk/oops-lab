#include <iostream>
using namespace std;

// Base Class
class Student {
private:
    int rollNo;   // Private member
public:
    string name;  // Public member

    void getStudentData() {
        cout << "Enter Student Name: ";
        cin >> name;
        cout << "Enter Roll Number: ";
        cin >> rollNo;
    }

    void showStudentData() {
        cout << "Student Name: " << name << endl;
        cout << "Roll Number : " << rollNo << endl;
    }
};

// Derived Class
class Result : public Student {
private:
    int marks1, marks2, marks3; // Private members
public:
    void getMarks() {
        cout << "Enter Marks for 3 Subjects: ";
        cin >> marks1 >> marks2 >> marks3;
    }

    void showResult() {
        int total = marks1 + marks2 + marks3;
        float percentage = total / 3.0;
        cout << "Marks: " << marks1 << ", " << marks2 << ", " << marks3 << endl;
        cout << "Total Marks: " << total << endl;
        cout << "Percentage : " << percentage << "%" << endl;
    }
};

// Main Function
int main() {
    Result r;

    cout << "=== Single Inheritance Example ===\n";

    r.getStudentData();  
    r.getMarks();         

    cout << "\n--- Student Result ---\n";
    r.showStudentData(); 
    r.showResult();     

    return 0;
}

