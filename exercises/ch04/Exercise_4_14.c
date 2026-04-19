//Exercise 4.14
//Factorials in tabular form from 1 to 5

#include<stdio.h>

int main(void){

    for (int x = 1; x <= 5; x++){

        int n = x;
        int factorial = 1;

        while(n > 0){
            factorial *= n;
            n--;
        }
        printf("%d! = %d\n", x, factorial);
    }
}
