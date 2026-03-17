#include <stdlib.h>
#include "account.h"

struct Account {
    int id;
    double balance;
};

Account* create_account(int account_id) {
    Account* account = (Account*)malloc(sizeof(Account));
    account->id = account_id;
    account->balance = 0.0;
    return account;
}

void destroy_account(Account* account) {
    free(account);
}

int deposit(Account* account, double amount) {
    if (amount > 0) {
        account->balance += amount;
        return 1;
    }
    return 0;
}

int withdraw(Account* account, double amount) {
    if (amount > 0 && account->balance >= amount) {
        account->balance -= amount;
        return 1;
    }
    return 0;
}

double get_balance(const Account* account) {
    return account->balance;
}
