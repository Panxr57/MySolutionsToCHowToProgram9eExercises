//Exercise 5.34
//Recursive Exponentiation

#include<stdio.h>

int power(int, int);

int main(void){
    printf("%s", "Enter base: ");
    int base = 0;
    scanf("%d", &base);

    printf("%s", "Enter exponent: ");
    int exponent = 1;
    scanf("%d", &exponent);

    printf("Power of %d to the %d is %d\n", base, exponent, power(base, exponent));
}

int power(int base, int exponent){
    if(exponent > 1){
        return base * power(base, exponent - 1);
    }
    return base;
}
