//Exercise 3.35
//Printing the Decimal Equivalent of a Binary Number
//I added extra functionality for continuous operation
//until the user enters the sentinel value

#include<stdio.h>

int main(void){
    int binaryNumber = 0, digit = 0, sum = 0;
    int powerOfTwo = 1;

    while (binaryNumber >= 0){
        powerOfTwo = 1;
        sum = 0;
        printf("%s", "Enter a binary number (enter -1 to end): ");
        scanf("%d", &binaryNumber);

        while(binaryNumber>0){
            digit = binaryNumber % 10;

            sum += digit * powerOfTwo;
            powerOfTwo *= 2;

            binaryNumber /= 10;
        }
        if (binaryNumber >= 0)
            printf("The decimal equivalent of the binary number you entered is %d\n\n", sum);
    }
    return 0;
}
