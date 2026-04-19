//Exercise 3.34
//Palindrome Tester

#include<stdio.h>

int main(void){
    int number = 0;
    int digit1 = 0, digit2 = 0, digit3 = 0, digit4 = 0, digit5 = 0;

    printf("%s", "Enter a five-digit number: ");
    scanf("%d", &number);

    digit1 = number % 10;
    number /= 10;
    digit2 = number % 10;
    number /= 10;
    digit3 = number % 10;
    number /= 10;
    digit4 = number % 10;
    number /= 10;
    digit5 = number % 10;

    if (digit1 != digit5){
        puts("The number is not a palindrome.");
    }
    else if(digit2 != digit4){
        puts("The number is not a palindrome.");
    }
    else{
        puts("The number is a palindrome.");
    }
}
