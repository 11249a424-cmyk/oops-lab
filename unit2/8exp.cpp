#include <iostream>
#include <string>
using namespace std;

class Account {
private:
    string accountHolder;
    int accountNumber;
    double balance;

public:
    // Constructor
    Account(string name, int number, double initialBalance) {
        accountHolder = name;
        accountNumber = number;
        balance = initialBalance;
        cout << "Account created for " << accountHolder << " with balance $" << balance << endl;
    }

    // Destructor
    ~Account() {
        cout << "Account of " << accountHolder << " is closed." << endl;
    }

    // Deposit function
    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Deposited $" << amount << ". New balance: $" << balance << endl;
        } else {
            cout << "Invalid deposit amount!" << endl;
        }
    }

    // Withdraw function
    void withdraw(double amount) {
        if (amount > 0 && amount <= balance) {
            balance -= amount;
            cout << "Withdrew $" << amount << ". Remaining balance: $" << balance << endl;
        } else {
            cout << "Insufficient funds or invalid amount!" << endl;
        }
    }

    // Display account details
    void display() {
        cout << "Account Holder: " << accountHolder << endl;
        cout << "Account Number: " << accountNumber << endl;
        cout << "Balance: $" << balance << endl;
    }
};

int main() {
    // Create accounts
    Account acc1("Alice", 101, 500.0);
    Account acc2("Bob", 102, 1000.0);

    cout << "\n--- Transactions for Alice ---" << endl;
    acc1.deposit(200);
    acc1.withdraw(100);
    acc1.display();

    cout << "\n--- Transactions for Bob ---" << endl;
    acc2.deposit(500);
    acc2.withdraw(2000);  // Trying to withdraw more than balance
    acc2.display();

    cout << "\nEnd of program." << endl;
    return 0;
}

