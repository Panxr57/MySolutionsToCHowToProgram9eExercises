//Exercise 3.47
//Encryption

#include<stdio.h>

int main(void){
    int number = 0;
    int digit4 = 0, digit3 = 0, digit2 = 0, digit1 = 0;
    int temp = 0;

    printf("%s", "Enter data to be encrypted: ");
    scanf("%d", &number);

    digit4 = number%10;
    number /= 10;
    digit3 = number%10;
    number /= 10;
    digit2 = number%10;
    number /= 10;
    digit1 = number%10;

    digit4 = (digit4 + 7) % 10;
    digit3 = (digit3 + 7) % 10;
    digit2 = (digit2 + 7) % 10;
    digit1 = (digit1 + 7) % 10;

    temp = digit1;
    digit1 = digit3;
    digit3 = temp;

    temp = digit2;
    digit2 = digit4;
    digit4 = temp;

    int encrypted = 0;
    encrypted += digit1*1000;
    encrypted += digit2*100;
    encrypted += digit3*10;
    encrypted += digit4;

    printf("The encrypted data is: %d\n", encrypted);
}
