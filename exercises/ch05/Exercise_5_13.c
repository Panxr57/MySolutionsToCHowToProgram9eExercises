//Exercise 5.13
//Statements that assign random integer to n in the desired range

#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int main(void){
    srand(time(NULL));

    printf("%s", "1 <= n <= 2\n");
    printf("%d\n\n", 1 + rand() % 2);

    printf("%s", "1 <= n <= 100\n");
    printf("%d\n\n", 1 + rand() % 100);

    printf("%s", "0 <= n <= 9\n");
    printf("%d\n\n", rand() % 10);

    printf("%s", "1000 <= n <= 1112\n");
    printf("%d\n\n", 1000 + rand() % 113);

    printf("%s", "-1 <= n <= 1\n");
    printf("%d\n\n", -1 + rand() % 3);

    printf("%s", "-3 <= n <= 11\n");
    printf("%d\n", -3 + rand() % 15);
}
