#include <iostream>
#include <string>
using namespace std;

class BankAccount
{
protected:
    int accountNumber;
    string accountHolderName;
    double balance;

public:
    BankAccount(int accNo, string name, double bal = 0.0)
    {
        accountNumber = accNo;
        accountHolderName = name;
        balance = bal;
    }

    void deposit(double amount)
    {
        balance += amount;
        cout << "Deposited: " << amount << " | New Balance: " << balance << endl;
    }

    virtual void withdraw(double amount)
    {
        if (amount <= balance)
        {
            balance -= amount;
            cout << "Withdrawn: " << amount << " | Remaining Balance: " << balance << endl;
        }
        else
        {
            cout << "Insufficient funds!" << endl;
        }
    }

    double getBalance() const
    {
        return balance;
    }

    virtual void displayAccountInfo() const
    {
        cout << "\nAccount Number: " << accountNumber
             << "\nAccount Holder: " << accountHolderName
             << "\nBalance: " << balance << endl;
    }

    virtual void calculateInterest() {}
};

class SavingsAccount : public BankAccount
{
    double interestRate;

public:
    SavingsAccount(int accNo, string name, double bal, double rate)
        : BankAccount(accNo, name, bal), interestRate(rate) {}

    void calculateInterest() override
    {
        double interest = balance * (interestRate / 100);
        cout << "Interest Earned: " << interest << endl;
    }
};

class CheckingAccount : public BankAccount
{
    double overdraftLimit;

public:
    CheckingAccount(int accNo, string name, double bal, double limit)
        : BankAccount(accNo, name, bal), overdraftLimit(limit) {}

    void withdraw(double amount) override
    {
        if (amount <= balance + overdraftLimit)
        {
            balance -= amount;
            cout << "Withdrawn: " << amount << " | Remaining Balance: " << balance << endl;
        }
        else
        {
            cout << "Overdraft limit exceeded!" << endl;
        }
    }

    void checkOverdraft()
    {
        if (balance < 0)
            cout << "Warning: Account is in overdraft!" << endl;
        else
            cout << "Account balance is healthy." << endl;
    }
};

class FixedDepositAccount : public BankAccount
{
    int term;
    double interestRate;

public:
    FixedDepositAccount(int accNo, string name, double bal, int t, double rate)
        : BankAccount(accNo, name, bal), term(t), interestRate(rate) {}

    void calculateInterest() override
    {
        double interest = balance * (interestRate / 100) * (term / 12.0);
        cout << "Fixed Deposit Interest for " << term << " months: " << interest << endl;
    }
};

int main()
{
    int choice;
    BankAccount *account = nullptr;

    cout << "=== Bank Account Management System ===" << endl;

    cout << "Select Account Type:\n";
    cout << "1. Savings Account\n2. Checking Account\n3. Fixed Deposit Account\n";
    cout << "Enter your choice: ";
    cin >> choice;

    string name;
    int accNo;
    double bal;

    cout << "Enter Account Number: ";
    cin >> accNo;
    cout << "Enter Account Holder Name: ";
    cin.ignore();
    getline(cin, name);
    cout << "Enter Initial Balance: ";
    cin >> bal;

    switch (choice)
    {
    case 1:
    {
        double rate;
        cout << "Enter Interest Rate (%): ";
        cin >> rate;
        account = new SavingsAccount(accNo, name, bal, rate);
        break;
    }
    case 2:
    {
        double limit;
        cout << "Enter Overdraft Limit: ";
        cin >> limit;
        account = new CheckingAccount(accNo, name, bal, limit);
        break;
    }
    case 3:
    {
        int term;
        double rate;
        cout << "Enter Term (months): ";
        cin >> term;
        cout << "Enter Interest Rate (%): ";
        cin >> rate;
        account = new FixedDepositAccount(accNo, name, bal, term, rate);
        break;
    }
    default:
        cout << "Invalid choice!" << endl;
        return 0;
    }

    int option;
    do
    {
        cout << "\n--- Menu ---\n";
        cout << "1. Deposit\n2. Withdraw\n3. Display Info\n4. Calculate Interest\n5. Exit\n";
        cout << "Enter your choice: ";
        cin >> option;

        double amt;
        switch (option)
        {
        case 1:
            cout << "Enter amount to deposit: ";
            cin >> amt;
            account->deposit(amt);
            break;
        case 2:
            cout << "Enter amount to withdraw: ";
            cin >> amt;
            account->withdraw(amt);
            break;
        case 3:
            account->displayAccountInfo();
            break;
        case 4:
            account->calculateInterest();
            break;
        case 5:
            cout << "Exiting..." << endl;
            break;
        default:
            cout << "Invalid option!" << endl;
        }
    } while (option != 5);

    delete account;

    return 0;
}
