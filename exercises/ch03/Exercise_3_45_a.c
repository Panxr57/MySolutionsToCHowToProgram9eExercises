//Exercise 3.45a
//Read a non-negative integer and print its factorial

#include<stdio.h>

int main(void){
    int nfactorial = 1;
    int number = 0;

    printf("%s", "Enter a non-negative integer: ");
    scanf("%d", &number);

    while(number<0){
        puts("You must enter a non-negative integer.");
        printf("Enter a non-negative integer: ");
        scanf("%d", &number);
    }

    while(number>0){
        nfactorial *= number;
        number--;
    }

    printf("The n factorial is %d", nfactorial);
}
