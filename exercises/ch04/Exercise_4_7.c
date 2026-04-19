//Exercise 4.7

#include<stdio.h>

int main(void){
    //a) print sequence 1,2,3,4,5,6,7
    for(int x = 1; x<=7; ++x){
        printf("%d ", x);
    }
    puts("");
    puts("");

    //b) print sequence 3,8,13,18,23
    for (int x = 3; x <= 23; x+=5){
        printf("%d ", x);
    }
    puts("");
    puts("");

    //c) print sequence 20, 14, 8, 2, -4, -10
    for (int x = 20; x >= -10; x-=6){
        printf("%d ", x);
    }
    puts("");
    puts("");

    //d) print sequence 19, 27, 35, 43, 51
    for (int x = 19; x <= 51; x+=8){
        printf("%d ", x);
    }
    puts("");
}
