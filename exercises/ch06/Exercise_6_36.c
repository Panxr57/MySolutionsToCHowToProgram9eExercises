//Exercise 6.36
//Print a String Backward
//Recursive function that takes a character array as an argument
//prints it back-to-front and returns nothing.

#include<stdio.h>
#define SIZE 20

void stringReverse(char str[]);

int main(void){
    char aString[SIZE] = "How are you?";

    stringReverse(aString);

    return 0;
}

void stringReverse(char str[]){
    if(str[0] != '\0'){
        stringReverse(str + 1);
        printf("%c", str[0]);
    }
    return;
}
