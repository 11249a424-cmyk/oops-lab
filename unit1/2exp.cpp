#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string name;
    int rollNumber;
    string className;
    int marks[3]; // Marks in 3 subjects
    int total;
    float average;

public:
    // Constructor
    Student(string n, int r, string c, int m1, int m2, int m3) {
        name = n;
        rollNumber = r;
        className = c;
        marks[0] = m1;
        marks[1] = m2;
        marks[2] = m3;
        total = m1 + m2 + m3;
        average = total / 3.0;
        cout << "Record created for " << name << endl;
    }

    // Destructor
    ~Student() {
        cout << "Record deleted for " << name << endl;
    }

    // Display student details
    void display() {
        cout << "\nStudent Name: " << name << endl;
        cout << "Roll Number: " << rollNumber << endl;
        cout << "Class: " << className << endl;
        cout << "Marks: " << marks[0] << ", " << marks[1] << ", " << marks[2] << endl;
        cout << "Total Marks: " << total << endl;
        cout << "Average Marks: " << average << endl;
    }
};

int main() {
    // Creating student records
    Student s1("Alice", 101, "10th Grade", 85, 90, 78);
    Student s2("Bob", 102, "10th Grade", 70, 75, 80);

    // Displaying student records
    s1.display();
    s2.display();

    cout << "\nEnd of program." << endl;
    return 0;
}

