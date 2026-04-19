//Exercise 4.16
//Triangle-Printing Program

#include<stdio.h>

int main(void){
    puts("(A)");
    for(int i = 1; i <= 10; i++){
        for (int j = 1; j <= 10; j++){
            if(j <= i){
                printf("%s", "*");
            }
            else{
                printf("%s", " ");
            }
        }
        puts("");
    }

    puts("");
    puts("(B)");

    for(int i = 10; i >= 1; i--){
        for(int j = 1; j <= 10; j++){
            if(j <= i){
                printf("%s", "*");
            }
            else{
                printf("%s", " ");
            }
        }
        puts("");
    }

    puts("");
    puts("(C)");

    for(int i = 10; i >=1 ; i--){
        for(int j = 10; j >= 1; j--){
            if(j > i){
                printf("%s", " ");
            }
            else{
                printf("%s", "*");
            }
        }
        puts("");
    }

    puts("");
    puts("(D)");

    for(int i = 1; i<= 10; i++){
        for(int j = 10; j >= 1; j--){
            if(j > i){
                printf("%s", " ");
            }
            else{
                printf("%s", "*");
            }
        }
        puts("");
    }
}
