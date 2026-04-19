//Exercise 5.40
//Recursive main

#include<stdio.h>

int main(void){

static int count = 1;

printf("%d\n", count++);

main();

}
