// Bank Account: encapsulation with deposit and withdraw functions.
#include <iostream>
#include <string>
using namespace std;

class BankAccount
{
private:
    string accountHolder;
    double balance;

public:
    BankAccount(string holder, double openingBalance)
    {
        accountHolder = holder;
        balance = openingBalance;
    }

    void deposit(double amount)
    {
        if (amount > 0)
            balance += amount;
    }

    bool withdraw(double amount)
    {
        if (amount > 0 && amount <= balance)
        {
            balance -= amount;
            return true;
        }
        return false;
    }

    void display()
    {
        cout << "Account Holder: " << accountHolder << endl;
        cout << "Balance: " << balance << endl;
    }
};

int main()
{
    BankAccount account("Ahmar", 5000);
    account.deposit(1500);
    account.withdraw(2000);
    account.display();
    return 0;
}
