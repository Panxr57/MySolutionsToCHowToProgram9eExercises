//Exercise 4.31
//Diamond-Printing Program

#include<stdio.h>

int main(void){
    int first = 5;
    int last = 5;

    for(int i = 1; i <= 9; i++){
        for(int j = 1; j <= 9; j++){
            if (j < first || j > last){
                printf("%s", " ");
            }
            else{
                printf("%s", "*");
            }
        }
        if(i < 5){
            first--;
            last++;
        }
        else{
            first++;
            last--;
        }
        puts("");
    }
}
