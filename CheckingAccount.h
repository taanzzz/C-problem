#ifndef CheckingAccount_h
#define CheckingAccount_h

#include "Account.h"

class CheckingAccount:public Account {
public:
CheckingAccount(double balance, double fee);
bool credit(double amount);
bool debit(double amount);
private:
    double transactionFee;
};

#endif