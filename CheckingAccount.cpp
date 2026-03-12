#include <iostream>
#include "CheckingAccount.h"
using namespace std;

CheckingAccount::CheckingAccount(double balance, double fee)
    : Account(balance)
{

    transactionFee = (fee < 0) ? 0.0 : fee;
}

bool CheckingAccount::credit(double amount)
{
    if (Account::credit(amount))
    {
        Account::debit(transactionFee);
        return true;
    }
    return false;
}

bool CheckingAccount::debit(double amount)
{
    if (Account::debit(amount))
    {
        Account::debit(transactionFee);
        return true;
    }
    return false;
}