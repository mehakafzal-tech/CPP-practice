#include <iostream>
using namespace std;
class BankAccount
{
private:
    string accountHolderName;
    int accountNumber, balance;

public:
    BankAccount(string name, int accNumber, int accbalance)
    {
        accountHolderName = name;
        accountNumber = accNumber;
        balance = accbalance;
    }
    string getAccountHolderName()
    {
        return accountHolderName;
    }
    int getAccountNumber()
    {
        return accountNumber;
    }
    int getBalance()
    {
        return balance;
    }
    void deposit(int value_to_deposite)
    {
        cout << "Deposite amount : " << value_to_deposite << endl;
        balance = balance + value_to_deposite;
        cout << "Balance after deposite : " << balance << endl;
        cout<<endl;
    }
    void withdrawal(int value_to_withdrawal)
    {
        if (value_to_withdrawal < balance)
        {
            cout << "Withdrawal Amount : " << value_to_withdrawal << endl;
            balance = balance - value_to_withdrawal;
            cout << "Balance after withdrawal : " << balance << endl;
            cout<<endl;
        }
        else
        {
            cout << "Insufficient Balance" << endl;
        }
    }
    void displayDetails()
    {
        cout << "Account Holder : " << accountHolderName << endl;
        cout << "Account Number : BC " << accountNumber << endl;
        cout << "Current Balance : " << balance << endl;
    }
};
int depositeAmmount()
{
    int id = 240418205;
    //    give last fout digits
    id = id % 10000;
    return id;
}
int withdrawalAmount()
{
    int id = 240418205;
    // give first fout digits
    for (int i = 0; i < 5; i++)
    {
        id = id / 10;
    }
    return id;
}
int main()
{

    BankAccount acc1("Mehak Afzal", 240418205, 10000);
    cout << "Account Created Successfully ! " << endl;
    cout << "Account Holder : " << acc1.getAccountHolderName() << endl;
    cout << "Account Number : BC" << acc1.getAccountNumber() << endl;
    cout << "Initial Balance : " << acc1.getBalance() << endl;
    cout<<endl;
    acc1.deposit(depositeAmmount());
    acc1.withdrawal(withdrawalAmount());
    cout<<"---Account Summary---"<<endl;
    acc1.displayDetails();

    return 0;
}