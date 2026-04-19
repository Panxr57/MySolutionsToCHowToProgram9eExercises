//Exercise 5.41
//Distance Between Points

#include<stdio.h>
#include<math.h>

double distance(double, double, double, double);

int main(void){

    printf("%s", "Enter the coordinates of the first point.\n");
    printf("Enter x1 coordinate: ");
    double x1 = 0;
    scanf("%lf", &x1);
    printf("Enter y1 coordinate: ");
    double y1 = 0;
    scanf("%lf", &y1);

    printf("%s", "\nEnter the coordinates of the second point.\n");
    printf("Enter x2 coordinate: ");
    double x2 = 0;
    scanf("%lf", &x2);
    printf("Enter y2 coordinate: ");
    double y2 = 0;
    scanf("%lf", &y2);

    printf("\nThe distance between the two points is %lf\n", distance(x1, y1, x2, y2));
}

double distance(double x1, double y1, double x2, double y2){

    return sqrt( (x2 - x1) * (x2 - x1) + (y2 - y1) * (y2 - y1) );

}
