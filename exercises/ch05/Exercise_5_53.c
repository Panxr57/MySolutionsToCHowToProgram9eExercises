//Exercise 5.53
//Computer-Assisted Instruction: Varying the Types of Problems
//Modify exercise 5.52 to allow the user to pick a type of arithmetic problem

#include<stdio.h>
#include<stdlib.h>
#include<math.h>

int question(int, int, int);

int main(void){
    srand(time(NULL));

    int count; // number of answers given by the student
    int wrongAnswersCount; // number of wrong answers given by the student for each question
    int totalWrongAnswers; // number of total wrong answers given by the student for all the questions
    double totalAnswers = 10.0;
    int difficultyLevel = 0;
    int problemType = 0;

    while(1){

        //prompt the user to enter the arithmetic problem type
        printf("%s", "Please enter arithmetic problem type (1 - addition, 2 - subtraction, 3 - multiplication, 4 - mixture of all): ");
        scanf("%d", &problemType);

        //prompt the user to enter difficulty level
        printf("%s", "Please enter difficulty level: ");
        scanf("%d", &difficultyLevel);
        puts("");

        count = 0;
        wrongAnswersCount = 0;
        totalWrongAnswers = 0;

        wrongAnswersCount = question(count, difficultyLevel, problemType);
        count += wrongAnswersCount + 1;
        totalWrongAnswers += wrongAnswersCount;

        while(count < 10){
            wrongAnswersCount = question(count, difficultyLevel, problemType);
            count += wrongAnswersCount + 1;
            totalWrongAnswers += wrongAnswersCount;
        }

        double correctPercentage = ((totalAnswers - totalWrongAnswers) / totalAnswers) * 100.00;

        printf("You answered %.2lf%% of the questions correctly.\n", correctPercentage);

        if(correctPercentage > 75.0){
            printf("%s", "Congratulations, you are ready to go to the next level!\n");
            puts("");
        }
        else{
            printf("%s", "Please ask your teacher for extra help.\n");
            puts("");
        }
    }
}


int question(int count, int difficultyLevel, int problemType){

    int range = pow(10,difficultyLevel) - 1;

    int number1 = 1 + rand() % range;
    int number2 = 1 + rand() % range;

    if(4 == problemType){
        problemType = 1 + rand() % 3;
    }

    int result = 0;

    switch(problemType){
        case 1: // addition
            result = number1 + number2;
            printf("How much is %d plus %d?\n", number1, number2);
            break;
        case 2: // subtraction
            result = number1 - number2;
            printf("How much is %d minus %d?\n", number1, number2);
            break;
        case 3: // multiplication
            result = number1 * number2;
            printf("How much is %d times %d?\n", number1, number2);
            break;
    }

    int answer = 0;
    scanf("%d", &answer);

    int randomComment = 0;
    int countWrong = 0; //counter of wrong answer given by the student

    while(result != answer){

        countWrong++;

        if(10 - count == countWrong){
            printf("%s", "Wrong.\n");
            puts("");
            return countWrong;
        }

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
    return countWrong;
}
