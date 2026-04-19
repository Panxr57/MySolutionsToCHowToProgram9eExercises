//Exercise 3.18
//Sales-Commission Calculator

#include<stdio.h>

int main(void){
    double grossSales = 0;
    double salary = 0;

    printf("%s", "Enter sales in dollars (-1 to end): ");
    scanf("%lf", &grossSales);

    while(grossSales != -1){
        salary = 200 + 0.09 * grossSales;

        printf("Salary is: $%.2lf\n\n", salary);

        printf("%s", "Enter sales in dollars (-1 to end): ");
        scanf("%lf", &grossSales);
    }
}
