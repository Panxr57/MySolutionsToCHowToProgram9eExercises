//Exercise 3.47
//Decryption

#include<stdio.h>

int main(void){
    int encrypted = 0;
    int digit4 = 0, digit3 = 0, digit2 = 0, digit1 = 0;
    int temp = 0;

    printf("%s", "Enter encrypted data to decrypt: ");
    scanf("%d", &encrypted);

    digit4 = encrypted%10;
    encrypted /= 10;
    digit3 = encrypted%10;
    encrypted /= 10;
    digit2 = encrypted%10;
    encrypted /= 10;
    digit1 = encrypted%10;

    temp = digit1;
    digit1 = digit3;
    digit3 = temp;

    temp = digit2;
    digit2 = digit4;
    digit4 = temp;

    digit4 = ((digit4 + 10) - 7) % 10;
    digit3 = ((digit3 + 10) - 7) % 10;
    digit2 = ((digit2 + 10) - 7) % 10;
    digit1 = ((digit1 + 10) - 7) % 10;

    int decrypted = 0;
    decrypted += digit1*1000;
    decrypted += digit2*100;
    decrypted += digit3*10;
    decrypted += digit4;

    printf("The decrypted data is: %d\n", decrypted);
}
