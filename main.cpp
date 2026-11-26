#include <iostream>
#include <string>
using namespace std;

class BankAccount
{
private:
    string accountNumber;
    double balance;

public:
    BankAccount(string name, double amount)
    {
        accountNumber = name;
        balance = amount;
    }
    void deposit(double amount)
    {
        if (amount > 0)
        {
            balance += amount;
            cout << "Deposit successful!\n";
        }
        else
        {
            cout << "Invalid deposit amount.\n";
        }
    }

    void withdraw(double amount)
    {
        if (amount > 0 && amount <= balance)
        {
            balance -= amount;
            cout << "Withdrawal successful!\n";
        }
        else
        {
            cout << "Invalid withdrawal amount or insufficient funds.\n";
        }
    }

    void display()
    {
        cout << "\nCustomer: " << customerName;
        cout << "\nBalance: GHC" << balance << endl;
    }
};

int main()
{
    BankAccount account("John Doe", 1000.0);
    customer.deposit(500.0);
    customer.withdraw(200.0);
    customer.display();

    return 0;
}