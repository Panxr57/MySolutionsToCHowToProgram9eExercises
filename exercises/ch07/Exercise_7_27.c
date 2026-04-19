//Exercise 7.27
//Carbon Footprint Calculator

#include<stdio.h>

void buildingCarbonFootprint(void);
void carCarbonFootprint(void);
void bicycleCarbonFootprint(void);

int main(void){
    void (* carbonFootprint[3])(void) = {buildingCarbonFootprint, carCarbonFootprint, bicycleCarbonFootprint};

    int choice = 0;
    printf("%s", "Enter a choice:\n");
    printf("%s", "  0  Calculate building carbon footprint\n");
    printf("%s", "  1  Calculate car carbon footprint\n");
    printf("%s", "  2  Calculate bicycle carbon footprint\n");
    printf("%s", "  3  End program\n");
    scanf("%d", &choice);

    while(0 <= choice && choice <= 2){

        carbonFootprint[choice]();

        printf("%s", "Enter a choice:\n");
        printf("%s", "  0  Calculate building carbon footprint\n");
        printf("%s", "  1  Calculate car carbon footprint\n");
        printf("%s", "  2  Calculate bicycle carbon footprint\n");
        printf("%s", "  3  End program\n");
        scanf("%d", &choice);
    }

    printf("%s", "\nProgram execution completed\n");

    return 0;
}

void buildingCarbonFootprint(void){
    printf("%s", "\nEnter the kWh that your household consumed during a year: ");
    int kWh = 0;
    scanf("%d", &kWh);
    printf("The building's carbon footprint is %.2lf g of CO2\n\n", (double) kWh * 393.7);
    return;
}

void carCarbonFootprint(void){
    printf("%s", "\nEnter the km you drive with the car in a year: ");
    int km = 0;
    scanf("%d", &km);
    printf("%s", "\nEnter the number of passengers that are in the car during the drive most of the times: ");
    int passengers = 0;
    scanf("%d", &passengers);
    printf("The car's carbon footprint is %d g of CO2\n\n", km * passengers * 271);
    return;
}

void bicycleCarbonFootprint(void){
    printf("%s", "\nEnter the km you drive with the bicycle in a year: ");
    int km = 0;
    scanf("%d", &km);
    printf("The bicycle's carbon footprint is %d g of CO2\n\n", km * 5);
    return;
}
