#include <iostream>
#include <string>
using namespace std;

class BankAccount {
private:
    string accname;
    int accNumber;
    double balance;
public:
    BankAccount(string acna, int accNo, double initialBalance) {
        accname = acna;
        accNumber = accNo;
        if (initialBalance >= 0)
            balance = initialBalance;
        else {
            balance = 0;
            cout << "Invalid initial balance!" << endl;
        }
    }
    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Deposited: " << amount << endl;
        } else {
            cout << "Invalid deposit amount!" << endl;
        }
    }
    void withdraw(double amount) {
        if (amount > 0 && amount <= balance) {
            balance -= amount;
            cout << "Withdrawn: " << amount << endl;
        } else {
            cout << "Insufficient balance or invalid amount!" << endl;
        }
    }
    void display() {
        cout << "\n--- Account Details ---\n";
        cout << "Account Holder: " << accname << endl;
        cout << "Account Number: " << accNumber << endl;
        cout << "Balance: " << balance << endl;
    }
};
int main(){
    BankAccount ba1("saieswar",240200003,50000);
    ba1.display();
    ba1.deposit(25000);
    ba1.withdraw(15000);
    ba1.display();
    return 0;
}