//Exercise 5.32
//Guess the Number

#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int numberGuess(int, int);

int main(void){
    srand(time(NULL));
    char playAgain = ' ';
    int hiddenNumber = 0;
    int guessedNumber = 0;

    do{
        hiddenNumber = 1 + rand() % 1000;
        printf("%s", "I have a number between 1 and 1000.\n");
        printf("%s", "Can you guess my number?\n");
        printf("%s", "Please type your first guess.\n");
        scanf("%d", &guessedNumber);

        while(numberGuess(hiddenNumber, guessedNumber) != 1){
            scanf("%d", &guessedNumber);
        }

        printf("%s", "Would you like to play again (y or n)?\n");
        scanf(" %c", &playAgain);
        puts("");
    }while('y' == playAgain);

}

int numberGuess(int hiddenNumber, int guessedNumber){
    if(hiddenNumber == guessedNumber){
        printf("%s", "Excellent! You guessed the number!\n");
        return 1;
    }
    else if (hiddenNumber > guessedNumber){
        printf("%s", "Too low. Try again.\n");
        return 0;
    }
    else{
        printf("%s", "Too high. Try again.\n");
        return 0;
    }
}

