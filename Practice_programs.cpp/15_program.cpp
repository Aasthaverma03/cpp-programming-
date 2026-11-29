//BankAccount Class – Deposit, Withdrawal and Balance Check
#include <iostream>
using namespace std;

class BankAccount
{
private:
    int balance;

public:
    BankAccount()
    {
        balance = 1000;
    }

    void deposit(int amount)
    {
        if(amount > 0)
        {
            balance += amount;
            cout << "Amount deposited successfully\n";
        }
        else
            cout << "Invalid amount\n";
    }

    void withdraw(int amount)
    {
        if(amount > 0 && amount <= balance)
        {
            balance -= amount;
            cout << "Withdrawal successful\n";
        }
        else
            cout << "Insufficient balance or invalid amount\n";
    }

    void checkBalance()
    {
        cout << "Current Balance = " << balance << endl;
    }
};

int main()
{
    BankAccount account;

    account.checkBalance();

    account.deposit(500);
    account.withdraw(200);

    account.checkBalance();

    return 0;
}