//Exercise 2.22
//Determines if integer number is odd or even

#include<stdio.h>

int main(void){
    printf("%s", "Enter an integer: ");
    int x = 0;
    scanf("%d", &x);

    if((x%2)==0){
        puts("Number is even.");
    } else{
        puts("Number is odd.");
    }
}
