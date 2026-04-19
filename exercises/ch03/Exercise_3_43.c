//Exercise 3.43
//Sides of a Triangle
//Checks if three nonzero input integers could be the sides of a triangle
//if a, b, c the triagle's sides then
//a+b>c, a+c>b and b+c>a

#include<stdio.h>

int main(void){
    int a , b, c = 0;
    printf("%s", "Enter a nonzero integer for side a: ");
    scanf("%d", &a);

    while(a<=0){
        puts("You must enter a positive integer");
        printf("%s", "Enter a nonzero integer for side a: ");
        scanf("%d", &a);
    }

    printf("%s", "Enter a nonzero integer for side b: ");
    scanf("%d", &b);

    while(b<=0){
        puts("You must enter a positive integer");
        printf("%s", "Enter a nonzero integer for side b: ");
        scanf("%d", &b);
    }

    printf("%s", "Enter a nonzero integer for side c: ");
    scanf("%d", &c);

    while(c<=0){
        puts("You must enter a positive integer");
        printf("%s", "Enter a nonzero integer for side c: ");
        scanf("%d", &c);
    }

    if(a+b>c && a+c>b && b+c>a){
        puts("These 3 integers could actually represent the sides of a triangle.\n");
    }
    else{
        puts("These 3 integers could not represent the sides of a triangle.\n");
    }
}
