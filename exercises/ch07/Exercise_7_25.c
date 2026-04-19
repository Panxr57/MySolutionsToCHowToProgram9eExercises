//Exercise 7.25
//Calculating Circle Circumference, Circle Area or Sphere Volume Using Function Pointers

#include<stdio.h>
#include<math.h>

void circumference(double radius);
void areaOfCircle(double radius);
void volumeOfSphere(double radius);

int main(void){

    void (*circleCalculations[3])(double) = {circumference, areaOfCircle, volumeOfSphere};

    int choice = 0;
    double radius = 0.0;
    printf("%s", "Enter a choice:\n");
    printf("%s", "  0  Calculate circle circumference\n");
    printf("%s", "  1  Calculate circle area\n");
    printf("%s", "  2  Calculate sphere volume\n");
    printf("%s", "  3  End program\n");
    scanf("%d", &choice);

    while(0 <= choice && choice <= 2){
        printf("%s", "Enter radius: ");
        scanf("%lf", &radius);

        (*circleCalculations[choice])(radius);

        printf("%s", "Enter a choice:\n");
        printf("%s", "  0  Calculate circle circumference\n");
        printf("%s", "  1  Calculate circle area\n");
        printf("%s", "  2  Calculate sphere volume\n");
        printf("%s", "  3  End program\n");
        scanf("%d", &choice);
    }

    printf("%s", "\nProgram execution completed\n");

    return 0;
}

void circumference(double radius){
   printf("The circumference of a circle with radius %.2lf is %.2lf\n\n", radius, 2 * M_PI * radius);
   return;
}

void areaOfCircle(double radius){
    printf("The area of a circle with radius %.2lf is %.2lf\n\n", radius, M_PI * radius * radius);
    return;
}

void volumeOfSphere(double radius){
    printf("The volume of a sphere with radius %.2lf is %.2lf\n\n", radius, M_PI * radius * radius * radius * 4 / 3);
    return;
}
