//Exercise 3.17
//Credit-Limit Calculator

#include<stdio.h>

int main(void){
    int accountNumber = 0;
    double beginningBalance = 0;
    double charges = 0;
    double credits = 0;
    double newBalance = 0;
    double creditLimit = 0;

    printf("%s", "Enter account number (-1 to end): ");
    scanf("%d", &accountNumber);

    while(accountNumber != -1){
        printf("%s", "Enter beginning balance: ");
        scanf("%lf", &beginningBalance);

        printf("%s", "Enter total charges: ");
        scanf("%lf", &charges);

        printf("%s", "Enter total credits: ");
        scanf("%lf", &credits);

        printf("%s", "Enter credit limit: ");
        scanf("%lf", &creditLimit);

        newBalance = beginningBalance + charges - credits;

        if (newBalance>creditLimit){
            printf("Account:\t%d\nCredit limit:\t%.2lf\nBalance:\t%.2lf\n",
                   accountNumber, creditLimit, newBalance);
            printf("%s", "Credit Limit Exceeded.\n");
        }

        printf("%s", "\nEnter account number (-1 to end): ");
        scanf("%d", &accountNumber);
    }


}
