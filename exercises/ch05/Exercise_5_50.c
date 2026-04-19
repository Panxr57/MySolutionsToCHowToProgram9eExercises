//Exercise 5.50
//Computer-Assisted Instruction: Reducing Student Fatigue
//Modify exercise 5.49 so that various comments are displayed for each answer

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

    int randomComment = 0;

    while(result != answer){

        randomComment = 1 + rand() % 4;

        switch(randomComment){
            case 1:
                printf("%s", "No. Please try again.\n");
                break;
            case 2:
                printf("%s", "Wrong. Try once more.\n");
                break;
            case 3:
                printf("%s", "Don't give up!\n");
                break;
            case 4:
                printf("%s", "No. Keep trying.\n");
                break;
        }
        scanf("%d", &answer);
    }

    randomComment = 1 + rand() % 4;

    switch(randomComment){
        case 1:
            printf("%s", "Very good!\n");
            break;
        case 2:
            printf("%s", "Excellent!\n");
            break;
        case 3:
            printf("%s", "Nice work!\n");
            break;
        case 4:
            printf("%s", "Keep up the good work!\n");
            break;
    }
    puts("");
    return;
}
