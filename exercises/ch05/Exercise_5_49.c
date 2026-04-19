//Exercise 5.49
//Computer-Assisted Instruction
//Help in learning multiplication

#include<stdio.h>
#include<stdlib.h>

void question(void);

int main(void){
    srand(time(NULL));

    while(1){
        question();
    }
}

void question(void){

    int number1 = 1 + rand() % 9;
    int number2 = 1 + rand() % 9;
    int result = number1 * number2;

    printf("How much is %d times %d?\n", number1, number2);
    int answer = 0;
    scanf("%d", &answer);

    while(result != answer){
        printf("%s", "No. Please try again.\n");
        scanf("%d", &answer);
    }

    printf("%s", "Very good!\n");
    puts("");
    return;
}
