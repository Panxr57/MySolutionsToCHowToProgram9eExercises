//Exercise 5.20
//Displaying a Square of Any Character

#include<stdio.h>

void characterSquare (int side, char fillCharacter);

int main(void){
    printf("%s", "Enter side of square: ");
    int side = 0;
    scanf("%d", &side);

    printf("%s", "Enter the character to fill the square: ");
    char fillCharacter;
    scanf(" %c", &fillCharacter); //space before %c is important. If you omit space scanf will read the enter keystroke from previous input

    characterSquare(side, fillCharacter);
}

void characterSquare(int side, char fillCharacter){
    for(int i = 0; i < side; i++){
        for(int j = 0; j < side; j++){
            printf("%c", fillCharacter);
        }
        puts("");
    }
}
