//Exercise 4.12
//Calculating the Sum of Even Integers from 2 to 30

#include<stdio.h>

int main(void){

    int sum = 0;

    for(int x = 2; x <= 30; x += 2){
        sum += x;
    }

    printf("The sum of even integers from 2 to 30 is %d", sum);
}
