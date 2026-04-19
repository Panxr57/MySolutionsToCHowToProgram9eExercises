//Exercise 2.26
//Separating Digits in an Integer

#include<stdio.h>

int main(void){
    printf("%s", "Enter a five-digit integer: ");
    int x = 0;
    scanf("%d", &x);

    int digit5, digit4, digit3, digit2, digit1;

    digit1 = x%10;
    x = x/10;
    digit2 = x%10;
    x = x/10;
    digit3 = x%10;
    x = x/10;
    digit4 = x%10;
    x = x/10;
    digit5 = x%10;

    printf("%d %d %d %d %d", digit5, digit4, digit3, digit2, digit1);
}
