
#include <iostream>
#include <string>
using namespace std;

class BankAccount {
private:
    string customerName;
    double balance;

public:
    BankAccount(string name, double amount) {
        customerName = name;
        balance = amount;
    }

    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Deposit successful!\n";
        } else {
            cout << "Invalid deposit amount!\n";
        }
    }

    void withdraw(double amount) {
        if (amount > 0 && amount <= balance) {
            balance -= amount;
            cout << "Withdrawal successful!\n";
        } else {
            cout << "Invalid withdrawal!\n";
        }
    }

    void display() {
        cout << "\nCustomer: " << customerName;
        cout << "\nBalance: GHc " << balance << endl;
    }
};

int main() {
    BankAccount customer("Kingsley", 1000);

    customer.deposit(500);
    customer.withdraw(200);
    customer.display();

    return 0;
}
