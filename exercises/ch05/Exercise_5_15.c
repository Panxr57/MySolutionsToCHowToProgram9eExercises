//Exercise 5.15
//Hypotenuse Calculations

#include<stdio.h>
#include<math.h>

double hypotenuse(double , double);

int main(void){

    printf("%s", "Enter value of side 1 (Enter -1 to end): ");
    double side1 = 0;
    scanf("%lf", &side1);

    while(side1 != -1){
        printf("%s", "Enter value of side 2: ");
        double side2 = 0;
        scanf("%lf", &side2);

        printf("Hypotenuse is %.1lf ", hypotenuse(side1, side2));
        puts("\n");

        printf("%s", "Enter value of side 1 (Enter -1 to end): ");
        scanf("%lf", &side1);
    }

}

double hypotenuse(double side1, double side2){
    return sqrt(side1*side1 + side2*side2);
}
