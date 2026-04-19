//Exercise 3.38
//Counting 7s

#include<stdio.h>

int main(void){
    int number = 0, counter = 0, digit = 0;

    printf("%s", "Enter a number: ");
    scanf("%d", &number);

    while(number>0){
        digit = number % 10;

        if(digit==7)
            counter++;

        number /= 10;
    }

    printf("There are %d 7s in the number you entered.\n", counter);
}
