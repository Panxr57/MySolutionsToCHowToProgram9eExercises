// Exercise 2.19
//Performs arithmetic operations and calculates largest and smallest value
#include<stdio.h>

int main(void){
    printf("%s", "Enter three different integers: ");
    int x=0, y=0, z=0;
    scanf("%d%d%d", &x, &y, &z);

    printf("Sum is %d\n", x+y+z);
    printf("Average is %d\n", (x+y+z)/3);
    printf("Product is %d\n", x*y*z);

    int smallest=x, largest=x;

    if (y<smallest){
        smallest = y;
    }
    if (z<smallest){
        smallest = z;
    }
    if (y>largest){
        largest = y;
    }
    if (z>largest){
        largest = z;
    }

    printf("Smallest is %d\n", smallest);
    printf("Largest is %d", largest);
 }
