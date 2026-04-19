//Exercise 6.28
//Duplicate Elimination

#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#define SIZE 20

int main(void){
    srand(time(NULL));

    int randomNumbers[SIZE] = {0};

    int randomNumber = 0;
    size_t counter = 0;
    int isDuplicate = 1;

    for(size_t i = 0; i < 20; i++){
        randomNumber = 1 + rand() % 20;
        isDuplicate = 0;
        printf("%d\n", randomNumber);
        for(size_t j = 0; j < counter; j++){
            if(randomNumber == randomNumbers[j]){
                isDuplicate = 1;
            }
        }
        if(0 == isDuplicate){
            randomNumbers[counter] = randomNumber;
            counter++;
        }
    }

    printf("%s", "\nThe produced distinct random numbers are:\n");
    for(size_t i = 0; i < counter; ++i){
        printf("%d ", randomNumbers[i]);
    }
    puts("");
}
