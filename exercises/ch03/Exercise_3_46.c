//Exercise 3.46
//World Population Growth
//Calculates the estimated World population growth for the next 100 years.
//Assume that the growth rate will stay constant in the next 100 years
//and around 0.85%.
//It also calculates the year at which the current population will be doubled
//as well as the year at which it will be quadrupled.

#include<stdio.h>

int main(void){
    double currentPopulation = 8204361850;
    double population = currentPopulation;
    double growthRate = 0.0085;
    double increase = 0;
    int doubleYear = 0;
    int quadrupleYear = 0;
    int counter = 1;
    int doubled = 0;
    int quadrupled = 0;

    printf("%s", "Year\tAnticipated\tIncrease\n");


    while(quadrupled==0){
        increase = growthRate * population;
        population += increase;

        if (counter<=100){
            printf("%d\t%.2lf\t%.2lf\n", 2025+counter, population, increase);
        }

        if(population >= 2*currentPopulation && doubled==0){
            doubleYear = 2025 + counter;
            doubled++;
        }
        if(population >= 4*currentPopulation && quadrupled==0){
            quadrupleYear = 2025 + counter;
            quadrupled++;
        }

        counter++;
    }
    printf("\nThe year at which the population will become double will be %d\n", doubleYear);
    printf("The year at which the population will become quadruple will be %d\n", quadrupleYear);
}
