//Exercise 3.33
//Hollow Square of Asterisks

#include<stdio.h>

int main(void){
    int side = 0;
    printf("%s", "Enter the side of the square (positive integer): ");
    scanf("%d", &side);

    int width = 0;
    int height = 0;

    while(height<side){
        while(width<side){
            if(height==0 || height==side-1){
                printf("* ");
            }
            else{
               if(width==0 || width==side-1){
                    printf("* ");
                }
                else{
                    printf("  ");
                }
            }
            width++;
        }
        puts("");
        height++;
        width = 0;
    }
}
