//Exercise 3.24
//Tabular Output

#include<stdio.h>

int main(void){

    printf("%s", "N\t10*N\t100*N\t1000*N\n\n");

    int N = 1;

    while(N <= 10){
        printf("%d\t%d\t%d\t%d\n", N, 10*N, 100*N, 1000*N);
        N++;
    }

}
