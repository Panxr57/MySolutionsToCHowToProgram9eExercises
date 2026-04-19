//Exercise 4.26
//Calculating the Value of pi

#include<stdio.h>

int main(void){
    double pi = 0; //The value of pi
    double pFirstTerm = 4;//The first term of the infinite series
    int i = 1;// Denominator.
    signed int s = -1;
    int counter = 0; //Counter for the number of terms

    //factor and div are used to make possible the comparison of the pi result calculated
    //from the while loop with the corresponding values. Namely 3.14, 3.141, 3.1415, 3.14159
    int factor = 100;
    int div = 1000;

    int flag = 1; // print values of pi in tabular form until we first get 3.14

    printf("%s", "Term\tpi\n");

    while (div >=1){
        while( (int) (pi * factor) != 314159 / div ){

            s = s * (-1); // multiplying every new term with -1 to alternate the sign

            pi += pFirstTerm / i * s; // adding the new term of the infinite series to the previous result

            counter++;

            if (flag == 1){
                printf("%d\t%lf\n", counter, pi);
            }

            i += 2; // The denominator is increased by 2 for every next term of the infinite series
        }

    printf("First got %lf after %d terms\n\n", pi, counter);
    flag = 0;
    factor *= 10;
    div /= 10;
    }
}
