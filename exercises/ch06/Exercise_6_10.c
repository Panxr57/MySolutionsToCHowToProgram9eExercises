//Exercise 6.10
//Sales Commissions
//Determine the number of salespeople that earned salaries
//in each of the exercise's depicted salary ranges

#include <stdio.h>
#define SIZE 11

int main(void){
    int salaryRange[SIZE] = {0};

    printf("%s", "Enter gross sales of salesperson (Enter -1 to end): ");
    int grossSales = 0;
    scanf("%d", &grossSales);

    while(grossSales != -1){

        int weekSalary = 200 + (int) (0.09 * grossSales);

        int indexOfSalaryRange = weekSalary / 100;
        if(indexOfSalaryRange > 10){
            indexOfSalaryRange = 10;
        }

        ++salaryRange[indexOfSalaryRange];

        printf("%s", "Enter gross sales of salesperson (Enter -1 to end): ");
        scanf("%d", &grossSales);
    }

    puts("");
    for(size_t i = 2; i < 10; ++i){
        printf("Range $%zu00-%zu99: %7d salaries\n", i, i, salaryRange[i]);
    }
    printf("Range $%zu00 and over: %d salaries\n", 10, salaryRange[10]);

}
