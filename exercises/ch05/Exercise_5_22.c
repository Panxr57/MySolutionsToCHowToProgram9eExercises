//Exercise 5.22
//Separating Digits

#include<stdio.h>

int quotient(int, int);
int remainder(int, int);

int main(void){
    printf("%s", "Enter a number between 1 and 32767: ");
    int number = 0;
    scanf("%d", &number);

    int divisor = 10000;
    int startOfNumber = 0;
    int digit = 0;

    while(divisor >= 1){
        digit = quotient(number, divisor);
        number = remainder(number, divisor);
        if(digit != 0 || 1 == startOfNumber){
            printf("%d  ", digit);
            startOfNumber = 1;
        }
        divisor /= 10;
    }
}

int quotient(int a, int b){
    return a / b;
}

int remainder(int a, int b){
    return a % b;
}
