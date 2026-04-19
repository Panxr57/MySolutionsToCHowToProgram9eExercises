//Exercise 6.22
//Total Sales

#include<stdio.h>

#define SALESPEOPLE 4
#define PRODUCTS 5

int main(void){
    int sales[PRODUCTS + 1][SALESPEOPLE + 1] = {{0}, {0}};
    int salespersonNumber = 0;
    int productNumber = 0;
    int dollars = 0;

    //Enter slip
    printf("%s", "Enter next slip's information.\n");
    printf("%s", "Enter salesperson number (Enter -1 to end): ");
    scanf("%d", &salespersonNumber);

    while(salespersonNumber != -1){
        printf("%s", "Enter product number: ");
        scanf("%d", &productNumber);
        printf("%s", "Enter total dollar value of that product for the day: ");
        scanf("%d", &dollars);

        sales[productNumber][salespersonNumber] += dollars;

        printf("%s", "\nEnter next slip's information.\n");
        printf("%s", "Enter salesperson number (Enter -1 to end): ");
        scanf("%d", &salespersonNumber);
    }

    //print results in tabular format
    printf("%8s", " ");
    for(size_t j = 1; j <= SALESPEOPLE; ++j){
        printf("%15s%d", "Salesperson", j);
    }
    printf("%11s", "Total");
    puts("");

    for(size_t i = 1; i <= PRODUCTS; ++i){
        printf("%s%d", "Product", i);
        for(size_t j = 1; j <= SALESPEOPLE; ++j){
            printf("%15d", sales[i][j]);
            sales[i][0] += sales[i][j];
            sales[0][j] += sales[i][j];
        }
        printf("%15d", sales[i][0]);
        puts("");
    }
    printf("%s", "Total   ");
    for(size_t j = 1; j <= SALESPEOPLE; ++j){
        printf("%15d", sales[0][j]);
    }
    puts("");
}
