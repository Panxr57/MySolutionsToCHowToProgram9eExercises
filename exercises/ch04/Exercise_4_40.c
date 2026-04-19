//Exercise 4.40
//World Population Growth

#include<stdio.h>

int main(void){
    double currentPopulation = 8204361850;
    double population = currentPopulation;
    double growthRate = 0.0085;
    double increase = 0;
    int doubleYear = 0;
    int counter = 1;
    int doubled = 0;

    printf("%s", "Year\tAnticipated\tIncrease\n");


    while(doubled==0){
        increase = growthRate * population;
        population += increase;

        if (counter<=75){
            printf("%d\t%.2lf\t%.2lf\n", 2025+counter, population, increase);
        }

        if(population >= 2*currentPopulation && doubled==0){
            doubleYear = 2025 + counter;
            doubled++;
        }

        counter++;
    }
    printf("\nThe year at which the population will become double will be %d\n", doubleYear);
}
