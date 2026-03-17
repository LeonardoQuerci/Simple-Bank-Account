#include <stdio.h>
#include "account.h"

int main() {
    // TODO: Read account_id, deposit1, withdraw_amount, deposit2, and overdraft from input
    int account_id;
    double deposit1=0,deposit2=0,withdraw_amount=0, overdraft=0;
    // TODO: Create the account and print "Account <id> created"
    scanf("%d",&account_id);
    Account *c=create_account(account_id);
    printf("Account %d created\n",account_id);
    // TODO: Print the starting balance
    printf("Balance: %.2lf\n",get_balance(c));
    // TODO: Make the first deposit, print "Deposited <amount>" and the new balance
    scanf("%lf",&deposit1);
    printf("Deposited %.2lf\n",deposit1);
    deposit(c,deposit1);
    printf("Balance: %.2lf\n",get_balance(c));
    // TODO: Withdraw funds, print "Withdrew <amount>" and the updated balance
    scanf("%lf",&withdraw_amount);
    printf("Withdrew %.2lf\n",withdraw_amount);
    withdraw(c,withdraw_amount);
    printf("Balance: %.2lf\n",get_balance(c));
    // TODO: Make the second deposit, print "Deposited <amount>" and the new balance
    scanf("%lf",&deposit2);
    printf("Deposited %.2lf\n",deposit2);
    deposit(c,deposit2);
    printf("Balance: %.2lf\n",get_balance(c));
    // TODO: Attempt the overdraft withdrawal; if it fails, print "Withdrawal failed: insufficient funds"
    // TODO: Print the final balance
    scanf("%lf",&overdraft);
    int result=withdraw(c,overdraft);
    if(result == 0){
        printf("Withdrawal failed: insufficient funds\n");
        printf("Balance: %.2lf\n",get_balance(c));
    }else{
        printf("Balance: %.2lf\n",get_balance(c));
    }
    // TODO: Print "Account <id> closed" and destroy the account
    printf("Account %d closed\n",account_id);
    destroy_account(c);
    return 0;
}
