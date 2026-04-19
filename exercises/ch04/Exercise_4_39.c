//Exercise 4.39
//Limitations of Floating-Point Numbers for Monetary Amounts

#include<stdio.h>

int main(void){
    float value = 1000000.00;
    value += 0.12f;

    printf("%.2f", value);
}
