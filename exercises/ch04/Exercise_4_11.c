//Exercise 4.11
//Find the Smallest
//First read specifies the number of values left to enter

#include<stdio.h>

int main(void){
    printf("%s", "Enter the number of values you want to enter: ");
    int numberOfValues = 0;
    scanf("%d", &numberOfValues);

    int counter = numberOfValues;
    int smallest = 0;

    while(counter > 0){
        printf("%d values remaining to be entered. Enter value: ", numberOfValues);
        int value = 0;
        scanf("%d", &value);

        if (counter == numberOfValues){
            smallest = value;
        }
        else if (value < smallest){
            smallest = value;
        }

        counter--;
    }

    if (numberOfValues != 0){
        printf("The smallest value you entered is %d", smallest);
    }
}
