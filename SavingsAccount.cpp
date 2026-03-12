#include "SavingsAccount.h"

SavingsAccount::SavingsAccount(double balance, double rate)
    : Account(balance)
{
    interestRate = (rate < 0) ? 0.0 : rate;
}

double SavingsAccount::calculateInterest() const
{
    return getBalance() * interestRate;
}
