//Exercise 3.26
//Find the two largest numbers

#include<stdio.h>

int main(void){

    int largest = 0;
    int secondLargest = 0;
    int counter = 0;
    int number = 0;

    while(counter<10){
        printf("%s", "Enter number of units sold (non-negative number): ");
        scanf("%d", &number);

        if(number>largest){
            secondLargest = largest;
            largest = number;
        }
        else if(number>secondLargest){
            secondLargest = number;
        }

        counter++;
    }

    printf("The largest numbers of units sold are %d and %d", largest, secondLargest);

}
