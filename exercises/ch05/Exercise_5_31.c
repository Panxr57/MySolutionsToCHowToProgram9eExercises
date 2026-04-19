//Exercise 5.31
//Coin Tossing
//Toss the coin 100 times and count the number of heads and tails

#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int flip(void);

int main(void){
    srand(time(NULL));
    int countHeads = 0;

    for(int i = 1; i <= 100; i++){
        if(flip() == 1){
            printf("%s", "Heads\n");
            countHeads++;
        }
        else{
            printf("%s", "Tails\n");
        }
    }
    printf("%s", "\n\nHeads    Tails\n");
    printf("%d%9d\n\n", countHeads, 100 - countHeads);
}

int flip(void){
    return rand() % 2;
}
