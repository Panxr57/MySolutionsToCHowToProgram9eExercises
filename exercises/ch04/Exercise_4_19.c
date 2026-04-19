//Exercise 4.19
//Calculating Sales
//Determines the retail value of all products sold

#include<stdio.h>

int main(void){
    double sum = 0;
    printf("%s", "Enter product number (Enter -1 to end input): ");
    int productNumber = 0;
    scanf("%d", &productNumber);

    while (productNumber != -1){
        printf("Enter quantity sold for one day: ");
        int quantity = 0;
        scanf("%d", &quantity);

        switch (productNumber){
            case 1:
                sum += quantity * 2.98;
                break;
            case 2:
                sum += quantity * 4.50;
                break;
            case 3:
                sum += quantity * 9.98;
                break;
            case 4:
                sum += quantity * 4.49;
                break;
            case 5:
                sum += quantity * 6.87;
                break;
            default:
                printf("%s", "Incorrect product number entered.\n");
                break;
        }
        printf("%s", "Enter product number (Enter -1 to end input): ");
        scanf("%d", &productNumber);
    }
    printf("The total retail value of all products sold is %.2lf", sum);
}
