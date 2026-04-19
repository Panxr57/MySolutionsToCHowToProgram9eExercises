//Exercise 4.17
//Calculating Credit Limits
//Inputs current credit limit and balance, calculates
//new credit limit and determines if balance exceeds
//the new credit limit

#include<stdio.h>

int main(void){
    for(int i = 1; i <= 3; i++){
        printf("%s", "Enter the customer's account number: ");
        int accountNumber = 0;
        scanf("%d", &accountNumber);

        printf("%s", "Enter the customer's old credit limit: ");
        double creditLimit = 0;
        scanf("%lf", &creditLimit);

        printf("%s", "Enter the customer's current balance: ");
        double balance = 0;
        scanf("%lf", &balance);

        double newCreditLimit = creditLimit / 2;

        printf("The customer's new credit limit is: %.2lf\n", newCreditLimit);

        if (balance > newCreditLimit){
            puts("Customer has exceeded the new credit limit.\n");
        }
        puts("");
    }
}
