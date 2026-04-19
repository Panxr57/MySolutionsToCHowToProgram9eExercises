//Exercise 3.19
//Interest calculator

#include<stdio.h>

int main(void){

    double loanPrincipal = 0;
    double rate = 0;
    int days = 0;
    double interest = 0;

    printf("%s", "Enter loan principal (-1 to end): ");
    scanf("%lf", &loanPrincipal);

    while(loanPrincipal != -1){
        printf("%s", "Enter interest rate: ");
        scanf("%lf", &rate);

        printf("%s", "Enter term of loan in days: ");
        scanf("%d", &days);

        interest = loanPrincipal * rate * days /365;

        printf("The interest charge is $%.2lf\n\n", interest);

        printf("%s", "Enter loan principal (-1 to end): ");
        scanf("%lf", &loanPrincipal);
    }

}
