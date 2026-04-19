//Exercise 3.39
//Checkerboard Pattern of Asterisks

#include<stdio.h>

int main(void){
    int i = 0;
    int j = 0;

    while(i<8){
        if(i%2 != 0)
            printf(" ");

        while(j<8){
            printf("* ");
            j++;
        }

        puts("");
        j = 0;
        i++;
    }
}
