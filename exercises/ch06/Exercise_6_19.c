//Exercise 6.19
//Dice Rolling
//Rolling two dice simulation and determine
//the statistics for each result

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define SIZE 13

int throwDice(void);

int main(void){
    srand(time(NULL));

    int diceSums[SIZE] = {0};

    //rolling the dice
    for(int i = 0; i < 36000; ++i){
        ++diceSums[throwDice()];
    }

    //print results in tabular format
    for(size_t i = 2; i < SIZE ; ++i){
        printf("|%6d", i);
    }
    printf("%s", "|");
    puts("");
    for(size_t i = 2; i < SIZE ; ++i){
        printf("%s", "|------");
    }
    printf("%s", "|");
    puts("");
    for(size_t i = 2; i < SIZE ; ++i){
        printf("|%6d", diceSums[i]);
    }
    printf("%s", "|");
    puts("");
}

int throwDice(void){
    return (1 + rand() % 6) + (1 + rand() % 6);
}
