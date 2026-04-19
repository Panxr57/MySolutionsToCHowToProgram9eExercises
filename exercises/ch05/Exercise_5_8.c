//Exercise 5.8

#include<stdio.h>

int main(void){
    printf("fabs(%.1f) = %.1f\n", 7.5, fabs(7.5));
    puts("");

    printf("floor(%.1f) = %.1f\n", 7.5, floor(7.5));
    puts("");

    printf("fabs(%.1f) = %.1f\n", 0.0, fabs(0.0));
    puts("");

    printf("ceil(%.1f) = %.1f\n", 0.0, ceil(0.0));
    puts("");

    printf("fabs(%.1f) = %.1f\n", -6.4, fabs(-6.4));
    puts("");

    printf("ceil(%.1f) = %.1f\n", -6.4, ceil(-6.4));
    puts("");

    printf("ceil(-fabs(%.1f + floor(%.1f))) = %.1f", -8.0, -5.5, ceil(-fabs(-8 + floor(-5.5))));
    puts("");
}
