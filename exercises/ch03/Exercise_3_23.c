//Exercise 3.23
//Find the largest number

#include<stdio.h>

int main(void){

    int largest = 0;
    int counter = 0;
    int number = 0;

    while(counter<10){
        printf("%s", "Enter number of units sold (non-negative number): ");
        scanf("%d", &number);

        if(number>largest){
            largest = number;
        }

        counter++;
    }

    printf("The largest number of units sold is %d", largest);
}
