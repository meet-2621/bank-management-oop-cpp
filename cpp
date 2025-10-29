#include <iostream>
#include <string>
using namespace std;

// Base class
class Account {
protected:
    string name;
    int accNumber;
    double balance;

public:
    Account(string n, int a, double b) {
        name = n;
        accNumber = a;
        balance = b;
    }

    virtual void display() {
        cout << "\nAccount Holder: " << name;
        cout << "\nAccount Number: " << accNumber;
        cout << "\nBalance: ₹" << balance << endl;
    }

    void deposit(double amount) {
        balance += amount;
        cout << "Deposited ₹" << amount << ". New Balance: ₹" << balance << endl;
    }

    void withdraw(double amount) {
        if (amount > balance)
            cout << "Insufficient balance!\n";
        else {
            balance -= amount;
            cout << "Withdrawn ₹" << amount << ". Remaining Balance: ₹" << balance << endl;
        }
    }
};

// Derived class (Inheritance)
class SavingsAccount : public Account {
    double interestRate;

public:
    SavingsAccount(string n, int a, double b, double rate)
        : Account(n, a, b), interestRate(rate) {}

    void addInterest() {
        double interest = balance * (interestRate / 100);
        balance += interest;
        cout << "Interest of ₹" << interest << " added. New Balance: ₹" << balance << endl;
    }

    void display() override {
        cout << "\n--- Savings Account Details ---";
        Account::display();
        cout << "Interest Rate: " << interestRate << "%\n";
    }
};

// Main function
int main() {
    SavingsAccount user("Manmeet Kaur", 123456, 5000.0, 4.5);

    user.display();
    user.deposit(2000);
    user.withdraw(1000);
    user.addInterest();
    user.display();

    return 0;
}
