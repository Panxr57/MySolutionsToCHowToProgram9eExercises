//Exercise 4.15
//Modified Compound-Interest Program of Section 4.5

#include<stdio.h>

int main(void){
   double principal = 1000.0; // starting principal



   for(int x = 5; x <= 10; x++ ){

        double rate = (double) x / 100;
        printf("  Interest rate = %.0lf%%   \n", rate * 100);
        // output table column heads
        printf("%4s%21s\n", "Year", "Amount on deposit");

        // calculate amount on deposit for each of ten years
        for (int year = 1; year <= 10; ++year) {

            // calculate new amount for specified year
            double amount = principal * pow(1.0 + rate, year);

            // output one table row
            printf("%4d%21.2f\n", year, amount);
        }
        puts("");
   }

}
