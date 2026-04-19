//Exercise 5.39
//Recursive Greatest Common Divisor

#include<stdio.h>

int gcd(int ,int);

int main(void){

    printf("Enter first integer: ");
    int x = 0;
    scanf("%d", &x);

    printf("Enter second integer: ");
    int y = 0;
    scanf("%d", &y);

    printf("\nThe greatest common divisor of %d and %d is %d\n", x, y, gcd(x, y));

}

int gcd(int x, int y){
    if(0 == y){
        return x;
    }
    return gcd(y, x % y);
}
