//Exercise 5.14
//Print a random number from a set of distinct numbers

#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int main(void){
    srand(time(NULL));

    printf("%s", "Random number from the set 2, 4, 6, 8, 10\n");
    printf("%d\n\n", 2 * (1 + rand() % 5));

    printf("%s", "Random number from the set 3, 5, 7, 9, 11\n");
    printf("%d\n\n", 3 + 2 * (rand() % 5));

    printf("%s", "Random number from the set 6, 10, 14, 18, 22\n");
    printf("%d\n\n", 6 + 4 * (rand() % 5));
}
