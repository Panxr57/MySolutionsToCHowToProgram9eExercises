//Exercise 3.16
//Miles per gallon calculator

#include<stdio.h>

int main(void){
    float gallons = 0;
    float miles = 0;
    float total_gallons = 0;
    float total_miles = 0;

    printf("%s", "Enter the gallons used (-1 to end): ");
    scanf("%f", &gallons);

    while(gallons != -1){
        total_gallons += gallons;

        printf("%s", "Enter the miles driven: ");
        scanf("%f", &miles);

        total_miles += miles;

        printf("The miles/gallon for this tank was %f\n", miles/gallons);

        printf("%s","Enter the gallons used (-1 to end): ");
        scanf("%f", &gallons);
    }

    if(total_gallons != 0){
        printf("The overall average miles/gallon was %f\n", total_miles/total_gallons);
    }
    else{
        printf("No data entered.\n");
    }

}
