//Exercise 5.16
//Exponentiation

#include<stdio.h>

int integerPower(int , int);

int main(void){
    printf("Enter base and exponent: ");
    int base = 0;
    int exponent = 0;
    scanf("%d%d", &base, &exponent);

    printf("\nThe result of the exponentiation is %d\n", integerPower(base, exponent));
}

int integerPower(int base, int exponent){
    int number = 1;
    for(int i = 0; i < exponent; i++){
        number *= base;
    }
    return number;
}
