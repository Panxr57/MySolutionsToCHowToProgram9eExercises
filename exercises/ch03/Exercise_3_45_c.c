//Exercise 3.45c
//Computes the value of e^x

#include<stdio.h>

int main(void){
    int n, temp = 0;
    int nfactorial = 1;
    double eToX = 0;
    int powerOfX = 1;

    int x = 0;
    printf("%s","Enter value for the power of e: ");
    scanf("%d", &x);

    while(n<30){
        temp = n;
        while(temp>0){
            nfactorial *= temp;
            temp--;
        }
        eToX += (double) powerOfX/nfactorial;
        powerOfX *= x;
        n++;
        nfactorial = 1;
    }
    printf("The mathematical constant e raised to the power of %d is approximately %lf", x, eToX);
}
