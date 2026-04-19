//Exercise 2.20
//Calculates Circle Area, Diameter and Circumference

#include<stdio.h>

int main(void){

    int radius = 2;
    float pi = 3.14159;

    printf("Diameter: %f\n", (float)(2*radius));
    printf("Circumference: %f\n", (float)(2*pi*radius));
    printf("Area: %f", (float)(pi*radius*radius));

}
