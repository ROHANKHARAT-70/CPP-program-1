#include <iostream>
#include <string>
using namespace std;

class BankAccount
{
    int accNo;
    string name;
    float balance;

public:
    BankAccount()
    {
        accNo = 0;
        name = "Unknown";
        balance = 0;
    }

    BankAccount(int a, string n, float b)
    {
        accNo = a;
        name = n;
        balance = b;
    }

    void withdraw(float amount)
    {
        if (amount <= 0)
        {
            throw string("Invalid amount! Withdrawal must be greater than 0.");
        }
        if (amount > balance)
        {
            throw amount;   // throws float
        }
        balance = balance - amount;
        cout << "\nWithdrawal successful. Remaining Balance: " << balance << endl;
    }

    void display()
    {
        cout << "\nAccount No: " << accNo;
        cout << "\nName: " << name;
        cout << "\nBalance: " << balance << endl;
    }
};

float divide(int a, int b)
{
    if (b == 0)
    {
        throw 0;   // throws int
    }
    return (float)a / b;
}

int main()
{
    // Divide by zero
    try
    {
        cout << "Division Result: " << divide(10, 2) << endl;
        cout << "Division Result: " << divide(10, 0) << endl;
    }
    catch (int)
    {
        cout << "\nException: Divide by zero is not allowed!" << endl;
    }

    // Bank withdrawal with multiple catch blocks
    BankAccount acc(1001, "Rahul", 5000);
    acc.display();

    try
    {
        acc.withdraw(2000);
        acc.withdraw(-500);
        acc.withdraw(10000);
    }
    catch (string msg)
    {
        cout << "\nException: " << msg << endl;
    }
    catch (float amt)
    {
        cout << "\nException: Insufficient balance for withdrawing " << amt << endl;
    }
    catch (...)
    {
        cout << "\nUnknown exception occurred!" << endl;
    }

    return 0;
}