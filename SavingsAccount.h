#ifndef SavingsAccount_h
#define SavingsAccount_h

#include "Account.h"

class SavingsAccount:public Account {
public:
SavingsAccount(double balance, double rate);
double calculateInterest()const;
private:
 double interestRate;

};

#endif