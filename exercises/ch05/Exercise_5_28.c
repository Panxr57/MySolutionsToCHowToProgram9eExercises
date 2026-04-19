//Exercise 5.28
//Reversing Digits

#include<stdio.h>

int reverseDigits(int);

int main(void){
    printf("%s", "Enter a positive integer: ");
    int number = 0;
    scanf("%d", &number);

    printf("%d\n", reverseDigits(number));
}

int reverseDigits(int number){
    int reversed = 0;
    while(number > 0){
        reversed *= 10;
        reversed += number % 10;
        number /= 10;
    }
    return reversed;
}
