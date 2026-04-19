//Exercise 3.45b
//Calculate the value of the mathematical constant e

#include<stdio.h>

int main(void){
    int n, temp = 0;
    int nfactorial = 1;
    double e = 0;

    while(n<10){
        temp = n;
        while(temp>0){
            nfactorial *= temp;
            temp--;
        }
        e += (double) 1/nfactorial;
        n++;
        nfactorial = 1;
    }
    printf("The mathematical constant e is approximately %lf", e);
}
