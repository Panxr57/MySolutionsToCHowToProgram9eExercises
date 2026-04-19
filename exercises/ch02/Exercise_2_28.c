//Exercise 2.28
//Target Heart-Rate Calculator

#include<stdio.h>

int main(void){
    printf("%s", "Enter your age: ");
    int age = 0;
    scanf("%d", &age);

    int max_heart_rate = 220 - age;

    printf("Your maximum heart rate is: %d\n", max_heart_rate);
    printf("The range of your target heart rate is between %.2f and %.2f\n", 0.5*max_heart_rate, 0.85*max_heart_rate);
}
