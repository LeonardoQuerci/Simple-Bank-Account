#ifndef ACCOUNT_H
#define ACCOUNT_H

typedef struct Account Account;

Account* create_account(int account_id);
void destroy_account(Account* account);
int deposit(Account* account, double amount);
int withdraw(Account* account, double amount);
double get_balance(const Account* account);

#endif
