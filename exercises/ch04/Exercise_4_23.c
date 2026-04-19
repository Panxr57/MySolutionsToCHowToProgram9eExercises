//Exercise 4.23
//Calculating the Compound Interest with Integers
//Modify the program of Fig. 4.4 so that is uses only integers
//to calculate the compound interest.

#include<stdio.h>

int main(void){
    int amount = 100000;
    int rate = 5;

    printf("%4s%21s\n", "Year", "Amount on deposit");

    for (int year = 1; year <= 10; ++year){

        //amount * (1 + 0.05) multiplied by 100 because we need to use integers only
        amount = amount * (100 + rate);

        int cents = amount % 100;
        //The result is divided by 100 to reverse the multiplication performed in the previous statement
        amount = amount / 100;

        //rounding the result for greater accuracy
        if(cents >= 50){
            amount++;
        }

        int dollars = amount / 100;
        cents = amount % 100;

        printf("%4d%19d.%d\n", year, dollars, cents);


    }
}
