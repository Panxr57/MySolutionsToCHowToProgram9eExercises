//Exercise 7.26
//Calculator Using Function Pointers

#include<stdio.h>

void addition(double a, double b);
void subtraction(double a, double b);
void multiplication(double a, double b);
void division(double a, double b);

int main(void){

    void (*mathCalculation[4])(double, double) = {addition, subtraction, multiplication, division};

    int choice = 0;
    double x = 0.0;
    double y = 0.0;
    printf("%s", "Enter a choice:\n");
    printf("%s", "  0  Addition\n");
    printf("%s", "  1  Subtraction\n");
    printf("%s", "  2  Multiplication\n");
    printf("%s", "  3  Division\n");
    printf("%s", "  4  End program\n");
    scanf("%d", &choice);

    while(0 <= choice && choice <= 3){
        printf("%s", "Enter first number: ");
        scanf("%lf", &x);
        printf("%s", "Enter second number: ");
        scanf("%lf", &y);

        (*mathCalculation[choice])(x, y);

        printf("%s", "Enter a choice:\n");
        printf("%s", "  0  Addition\n");
        printf("%s", "  1  Subtraction\n");
        printf("%s", "  2  Multiplication\n");
        printf("%s", "  3  Division\n");
        printf("%s", "  4  End program\n");
        scanf("%d", &choice);
    }

    printf("%s", "\nProgram execution completed\n");

    return 0;
}

void addition(double a, double b){
    printf("Addition: %.2lf + %.2lf = %.2lf\n\n", a, b, a + b);
    return;
}

void subtraction(double a, double b){
    printf("Subtraction: %.2lf - %.2lf = %.2lf\n\n", a, b, a - b);
    return;
}

void multiplication(double a, double b){
    printf("Multiplication: %.2lf * %.2lf = %.2lf\n\n", a, b, a * b);
    return;
}

void division(double a, double b){
    printf("Division: %.2lf / %.2lf = %.2lf\n\n", a, b, a / b);
    return;
}
