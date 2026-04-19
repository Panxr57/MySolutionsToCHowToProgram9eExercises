//Exercise 4.28
//Calculating Weekly Pay

#include<stdio.h>

int main(void){
    int paycode = 0;
    printf("%s", "Enter employee's paycode (Enter -1 to end): ");
    scanf("%d", &paycode);

    while(paycode != -1){

        switch(paycode){
            case 1:
                printf("%s", "Enter the manager's fixed weekly salary: ");
                double weeklySalary = 0;
                scanf("%lf", &weeklySalary);
                printf("The employee's weekly pay is %.2lf\n", weeklySalary);
                break;
            case 2:
                printf("%s", "Enter the hourly worker's wage: ");
                double hourlyWage = 0;
                scanf("%lf", &hourlyWage);

                printf("%s", "Enter the hours the worker worked this week: ");
                int hours = 0;
                scanf("%d", &hours);

                int extraHours = 0;
                if(hours > 40){
                    extraHours = hours - 40;
                    hours = 40;
                }

                printf("The employee's weekly pay is %.2lf\n", hourlyWage * hours + 1.5 * hourlyWage * extraHours);
                break;
            case 3:
                printf("%s", "Enter the commission worker's gross weekly sales: ");
                double grossSales = 0;
                scanf("%lf", &grossSales);

                printf("The employee's weekly pay is %.2lf\n", 250.0 + 0.057 * grossSales);
                break;
            case 4:
                printf("%s", "Enter the pieceworker's fixed amount of money for each item they produce: ");
                double itemSalary = 0;
                scanf("%lf", &itemSalary);

                printf("%s", "Enter the number of items the pieceworker produced this week: ");
                int totalItems = 0;
                scanf("%d", &totalItems);

                printf("The employee's weekly pay is %.2lf\n", totalItems * itemSalary);
                break;
            default:
                printf("Wrong paycode number. Please try again.\n");
                break;
        }

        printf("%s", "Enter employee's paycode (Enter -1 to end): ");
        scanf("%d", &paycode);

    }

}
