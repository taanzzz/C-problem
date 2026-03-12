#include <iostream>
#include "SavingsAccount.h"
#include "CheckingAccount.h"
using namespace std;

int main()
{

    SavingsAccount savings(300.0, 0.05);

    CheckingAccount checking(500.0, 2.35);

    
    cout << "Calculating and adding interest for savings account..." << endl;
    cout << "Before balance: $" << savings.getBalance() << endl;

    double interest = savings.calculateInterest();
    savings.credit(interest);
    

    cout << "After balance: $" << savings.getBalance() << endl;

    
    cout << "Withdrawing $100 from checking account..." << endl;
    cout << "Before balance: $" << checking.getBalance() << endl;

    checking.debit(100.0);

    cout << "After balance: $" << checking.getBalance() << endl;

    return 0;
}