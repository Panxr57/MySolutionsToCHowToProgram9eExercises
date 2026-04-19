//Exercise 4.25
//Table of Decimal, Binary, Octal and Hexadecimal Equivalents

#include<stdio.h>

int main(void){

    printf("%s", "Decimal\t  Binary\tOctal\tHexadecimal\n");

    for(int i =1 ; i <= 256; i++){

        int div = i;

        int digit9, digit8, digit7, digit6, digit5, digit4, digit3, digit2, digit1;

        digit1 = div % 2;
        div /= 2;
        digit2 = div % 2;
        div /= 2;
        digit3 = div % 2;
        div /= 2;
        digit4 = div % 2;
        div /= 2;
        digit5 = div % 2;
        div /= 2;
        digit6 = div % 2;
        div /= 2;
        digit7 = div % 2;
        div /= 2;
        digit8 = div % 2;
        div /= 2;
        digit9 = div % 2;

        printf("%d\t  ", i);
        printf("%d%d%d%d%d%d%d%d%d", digit9, digit8, digit7, digit6, digit5, digit4, digit3, digit2, digit1);
        printf("\t%o\t%X\n", i, i);
    }

}
