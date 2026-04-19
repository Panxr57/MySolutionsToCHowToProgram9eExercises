//Exercise 5.25
//Find the Minimum

#include<stdio.h>

float smallestOfThree(float, float, float);

int main(void){
    printf("%s", "Enter three floating point numbers: ");
    float a = 0;
    float b = 0;
    float c = 0;
    scanf("%f%f%f", &a, &b, &c);

    printf("The smallest floating point number is %f\n", smallestOfThree(a, b, c));
}

float smallestOfThree(float a, float b, float c){
    float smallest = a;

    if(b < smallest){
        smallest = b;
    }

    if(c < smallest){
        smallest = c;
    }

    return smallest;
}
