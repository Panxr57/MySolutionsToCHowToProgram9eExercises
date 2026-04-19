//Exercise 5.9
//Parking Charges
//Determine the charge for each customer and the total charges

#include<stdio.h>
#include<math.h>

float calculateCharges(float hours);

int main(void){
    printf("%s", "Enter hours parked for car 1: ");
    float hours1 = 0.0;
    scanf("%f", &hours1);

    printf("%s", "Enter hours parked for car 2: ");
    float hours2 = 0.0;
    scanf("%f", &hours2);

    printf("%s", "Enter hours parked for car 3: ");
    float hours3 = 0.0;
    scanf("%f", &hours3);

    float charges1 = calculateCharges(hours1);
    float charges2 = calculateCharges(hours2);
    float charges3 = calculateCharges(hours3);

    float totalHours = hours1 + hours2 + hours3;
    float totalCharges = charges1 + charges2 + charges3;

    puts("");
    printf("Car    Hours    Charge\n");
    printf("1%11.1f%10.2f\n", hours1, charges1);
    printf("2%11.1f%10.2f\n", hours2, charges2);
    printf("3%11.1f%10.2f\n", hours3, charges3);
    printf("TOTAL%7.1f%10.2f\n", totalHours, totalCharges);
}

float calculateCharges(float hours){

    if(hours == 24){
        return 10.00;
    }

    if(hours <= 3){
        return 2.00;
    }

    return 2.00 + (ceil(hours) - 3) * 0.50;
}
