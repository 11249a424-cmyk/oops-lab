#include <iostream>
#include <string>
using namespace std;

class Book {
private:
    string title;
    string author;
    string ISBN;
    double price;

public:
    // Constructor
    Book(string t, string a, string i, double p) {
        title = t;
        author = a;
        ISBN = i;
        price = p;
        cout << "Book \"" << title << "\" created." << endl;
    }

    // Destructor
    ~Book() {
        cout << "Book \"" << title << "\" deleted." << endl;
    }

    // Display book details
    void display() {
        cout << "\nTitle: " << title << endl;
        cout << "Author: " << author << endl;
        cout << "ISBN: " << ISBN << endl;
        cout << "Price: $" << price << endl;
    }
};

int main() {
    // Creating book objects
    Book b1("The Alchemist", "Paulo Coelho", "9780061122415", 15.99);
    Book b2("1984", "George Orwell", "9780451524935", 12.50);

    // Displaying book details
    b1.display();
    b2.display();

    cout << "\nEnd of program." << endl;
    return 0;
}

