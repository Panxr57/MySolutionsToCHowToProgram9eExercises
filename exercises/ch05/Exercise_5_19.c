//Exercise 5.19
//Square of Asterisks
//Input the side and print the square of asterisks

#include<stdio.h>

void asteriskSquare (int side);

int main(void){
    printf("%s", "Enter side of square: ");
    int side = 0;
    scanf("%d", &side);

    asteriskSquare(side);
}

void asteriskSquare(int side){
    for(int i = 0; i < side; i++){
        for(int j = 0; j < side; j++){
            printf("%s", "*");
        }
        puts("");
    }
}
