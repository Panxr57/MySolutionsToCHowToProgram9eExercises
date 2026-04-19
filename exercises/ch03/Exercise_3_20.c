//Exercise 3.20
//Salary Calculator

#include<stdio.h>

int main(void){
    int hours = 0;
    double hourlyRate = 0;
    double salary = 0;

    printf("%s", "Enter # of hours worked (-1 to end): ");
    scanf("%d", &hours);

    while(hours != -1){
        printf("%s", "Enter hourly rate of the worker ($00.00): ");
        scanf("%lf", &hourlyRate);

        salary = hours * hourlyRate;

        if(hours > 40){
            salary += (hours-40)*0.5*hourlyRate;
        }

        printf("Salary is $%.2lf\n\n", salary);

        printf("%s", "Enter # of hours worked (-1 to end): ");
        scanf("%d", &hours);
    }
}
