//Exercise 6.15
//Duplicate Elimination

#include <stdio.h>
#define SIZE 20

int main(void){
    int numbers[SIZE] = {0};

    int isDuplicate = 0;

    for(size_t i = 0; i < SIZE; ++i){
        printf("%s", "Enter a number between 10 and 100: ");
        scanf("%d", &numbers[i]);
        while(numbers[i] < 10 || 100 < numbers[i]){
            printf("%s", "The number you entered is out of bounds.\n");
            printf("%s", "Enter a number between 10 and 100: ");
            scanf("%d", &numbers[i]);
        }

        isDuplicate = 0;

        for(size_t j = 0; j < i; ++j){
            if(numbers[j] == numbers[i]){
                isDuplicate = 1;
            }
        }

        if(isDuplicate != 1){
            printf("%d\n", numbers[i]);
        }
    }

}
