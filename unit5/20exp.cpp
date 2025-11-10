#include <iostream>
using namespace std;

// Base Class 1: Student
class Student {
protected:
    string name;
    int rollNo;
public:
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

// Base Class 2: Marks
class Marks {
protected:
    int marks1, marks2, marks3;
public:
    void getMarks() {
        cout << "Enter Marks for 3 Subjects: ";
        cin >> marks1 >> marks2 >> marks3;
    }
    void showMarks() {
        cout << "Marks1: " << marks1 << ", Marks2: " << marks2 << ", Marks3: " << marks3 << endl;
    }
};

// Derived Class: Result (Multiple Inheritance)
class Result : public Student, public Marks {
public:
    void showResult() {
        int total = marks1 + marks2 + marks3;
        cout << "Total Marks: " << total << endl;
        float percentage = total / 3.0;
        cout << "Percentage : " << percentage << "%" << endl;
    }
};

// Main Function
int main() {
    Result r;

    cout << "=== Multiple Inheritance: Student Marks ===\n";
    r.getStudentData();
    r.getMarks();

    cout << "\n--- Student Result ---\n";
    r.showStudentData();
    r.showMarks();
    r.showResult();

    return 0;
}

