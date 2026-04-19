//Exercise 3.21
//Predecrementing vs Postdecrementing

#include<stdio.h>

int main(void){
    int a = 3;

    puts("Example of predecrementing:");
    printf("%d\n", a);
    printf("%d\n", --a);
    printf("%d\n", a);

    a = 3;

    puts("\nExample of postdecrementing:");
    printf("%d\n", a);
    printf("%d\n", a--);
    printf("%d\n", a);
}
