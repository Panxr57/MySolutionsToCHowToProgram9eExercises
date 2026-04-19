//Exercise 3.41
//Diameter, Circumference and Area of a Circle

int main(void){
    double radius = 0;
    double pi = 3.14159;
    printf("%s", "Enter the radius of the circle: ");
    scanf("%lf", &radius);

    printf("The diameter of the circle is: %.2lf\n", 2*radius);
    printf("The circumference of the circle is: %.2lf\n", 2*pi*radius);
    printf("The area of the circle is: %.2lf\n", pi*radius*radius);
}
