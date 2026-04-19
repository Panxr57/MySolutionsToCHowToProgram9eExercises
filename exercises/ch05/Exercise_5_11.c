//Exercise 5.11
//Round an input number to a specific decimal point

#include<stdio.h>
#include<math.h>

void roundToInteger(float);
void roundToTenths(float);
void roundToHundrents(float);
void roundToThousands(float);

int main(void){

    for(int i = 0; i < 5; i++){
        float x = 0;
        printf("Enter a number: ");
        scanf("%f", &x);

        printf("Original number: %f\n", x);
        roundToInteger(x);
        roundToTenths(x);
        roundToHundrents(x);
        roundToThousands(x);
        puts("");
    }
}

void roundToInteger(float x){
    float y = floor(x + .5);
    printf("Rounded to nearest integer: %.0f\n", y);
}

void roundToTenths(float x){
    float y = floor(x * 10 + .5) / 10;
    printf("Rounded to the tenths position: %.1f\n", y);
}

void roundToHundrents(float x){
    float y = floor(x * 100 + .5) / 100;
    printf("Rounded to the tenths position: %.2f\n", y);
}

void roundToThousands(float x){
    float y = floor(x * 1000 + .5) / 1000;
    printf("Rounded to the tenths position: %.3f\n", y);
}

