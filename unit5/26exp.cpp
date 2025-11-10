#include <iostream>
#include <fstream>  // for file handling
#include <string>
using namespace std;

int main() {
    string line;

    // -------------------------------
    // 1. Writing to a file
    // -------------------------------
    ofstream outFile("sample.txt"); // create and open file for writing

    if (!outFile) {
        cout << "Error opening file for writing!" << endl;
        return 1;
    }

    outFile << "Hello, this is a sample file.\n";
    outFile << "C++ File Handling Example.\n";
    outFile << "This line is written to the file.\n";
    outFile.close();

    cout << "Data written to file successfully.\n\n";

    // -------------------------------
    // 2. Reading from a file
    // -------------------------------
    ifstream inFile("sample.txt"); // open file for reading

    if (!inFile) {
        cout << "Error opening file for reading!" << endl;
        return 1;
    }

    cout << "Reading from file:\n";
    while (getline(inFile, line)) {
        cout << line << endl;
    }
    inFile.close();

    // -------------------------------
    // 3. Appending to a file
    // -------------------------------
    ofstream appendFile("sample.txt", ios::app); // open file in append mode
    if (appendFile) {
        appendFile << "This line is appended at the end.\n";
        appendFile.close();
        cout << "\nData appended successfully.\n";
    }

    return 0;
}

