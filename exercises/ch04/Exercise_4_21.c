//Exercise 4.21
//Rewrite program of Fig. 4.2 to initialize counter variable
//before the for statement and then output the value of counter after
//the loop terminates.

#include<stdio.h>

int main(void){
    int counter = 1;

    for (; counter <= 5; ++counter);

    printf("%d", counter);
    puts(""); // outputs a newline
}
