#include <iostream>
using namespace std;

class BankAccount {
private:
    int accountNumber;
    string name;
    double balance;  

public:
  
    BankAccount(int accNo, string n, double initialBalance) {
        accountNumber = accNo;
        name = n;
        balance = initialBalance;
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
        if (amount <= 0) {
            cout << "Invalid withdrawal amount!" << endl;
        }
        else if (amount > balance) {
            cout << "Insufficient balance!" << endl;
        }
        else {
            balance -= amount;
            cout << "Withdrawn: " << amount << endl;
        }
    }

    
    void display() {
        cout << "\nAccount Number: " << accountNumber << endl;
        cout << "Name: " << name << endl;
        cout << "Balance: " << balance << endl;
    }
};

int main() {

    BankAccount account(101, "Deepak", 5000);

    account.display();

    account.deposit(2000);
    account.display();

    account.withdraw(1500);
    account.display();

    return 0;
}