//Exercise 4.18
//Bar-Chart Printing Program
//Inputs 5 numbers and for each number prints that number
//of adjacent asterisks

#include<stdio.h>

int main(void){
    printf("%s", "Enter five numbers between 1 and 30:\n");
    int number1, number2, number3, number4, number5;
    number1 = number2 = number3 = number4 = number5 = 0;
    scanf("%d%d%d%d%d", &number1, &number2, &number3, &number4, &number5);


    for(int j = 1; j <= number1; j++){
        printf("%s", "*");
    }
    puts("");
    for(int j = 1; j <= number2; j++){
        printf("%s", "*");
    }
    puts("");
    for(int j = 1; j <= number3; j++){
        printf("%s", "*");
    }
    puts("");
    for(int j = 1; j <= number4; j++){
        printf("%s", "*");
    }
    puts("");
    for(int j = 1; j <= number5; j++){
        printf("%s", "*");
    }
    puts("");
}
