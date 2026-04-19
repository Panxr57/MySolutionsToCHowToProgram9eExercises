//Exercise 5.10
//Rounding Numbers
//Rounding the input value to the nearest integer

#include<stdio.h>
#include<math.h>

void roundToInteger(float);

int main(void){

    for(int i = 0; i < 5; i++){
        float x = 0;
        printf("Enter a number: ");
        scanf("%f", &x);
        roundToInteger(x);
    }
}

void roundToInteger(float x){
    float y = floor(x + .5);
    printf("Original number: %.1f    Rounded number: %.1f\n\n", x, y);
}
