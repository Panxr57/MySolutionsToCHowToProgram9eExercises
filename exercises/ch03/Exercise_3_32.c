//Exercise 3.32
//Square of Asterisks

#include<stdio.h>

int main(void){
    int side = 0;
    printf("%s", "Enter the side of the square (positive integer): ");
    scanf("%d", &side);

    int width = 0;
    int height = 0;

    while(height<side){
        while(width<side){
            printf("* ");
            width++;
        }
        puts("");
        height++;
        width = 0;
    }
}
