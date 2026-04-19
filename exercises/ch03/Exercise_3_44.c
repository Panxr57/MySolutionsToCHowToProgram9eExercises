//Exercise 3.44
//Sides of a Right Triangle

#include<stdio.h>

int main(void){
    int a , b, c, temp = 0;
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

    if(a>b){
        temp = a;
        a = b;
        b = temp;
    }
    if(a>c){
        temp = a;
        a = c;
        c = temp;
    }
    if(b>c){
        temp = b;
        b = c;
        c = temp;
    }

    if(c*c == a*a + b*b){
        puts("These 3 numbers represent the sides of a right triangle\n");
    }
    else{
        puts("These 3 numbers could not represent the sides of a right triangle.\n");
    }
}
