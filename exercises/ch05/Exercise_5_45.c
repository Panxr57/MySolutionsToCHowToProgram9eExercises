//Exercise 5.45
//Testing Math Library Functions of Section's 5.3 table
//Print tables of return values for a diversity of argument values

#include<stdio.h>
#include<math.h>

int main(void){
    printf("%s", "sqrt(x) - square root of x\n");
    printf("%s", "x\tsqrt(x)\n");
    for(int i = 4; i < 500; i += 17){
        printf("%d\t%lf\n", i, sqrt(i));
    }
    puts("");

    printf("%s", "cbrt(x) - cube root of x\n");
    printf("%s", "x\tcbrt(x)\n");
    for(int i = 3; i < 1500; i += 29){
        printf("%d\t%lf\n", i, cbrt(i));
    }
    puts("");

    printf("%s", "exp(x) - exponential function e to x\n");
    printf("%s", "x\texp(x)\n");
    for(int i = 1; i < 20; i += 1){
        printf("%d\t%lf\n", i, exp(i));
    }
    puts("");

    printf("%s", "log(x) - natural logarithm of x (base e)\n");
    printf("%s", "x\t\tlog(x)\n");
    for(double i = 2.718282; i < 150.0; i += 15.0){
        printf("%lf\t%lf\n", i, log(i));
    }
    puts("");

    printf("%s", "log10(x) - logarithm of x (base 10)\n");
    printf("%s", "x\t\tlog10(x)\n");
    for(double i = 1.0; i < 1000.0; i += 99.0){
        printf("%lf\t%lf\n", i, log10(i));
    }
    puts("");

    printf("%s", "fabs(x) - absolute value of x as a floating-point number\n");
    printf("%s", "x\t\tfabs(x)\n");
    for(double i = 1.3; i < 500; i += 27){
        printf("%lf\t%lf\n", i, fabs(i));
        printf("%lf\t%lf\n", -i, fabs(i));
    }
    puts("");

    printf("%s", "ceil(x) - rounds x to the smallest integer not less than x\n");
    printf("%s", "x\t\tceil(x)\n");
    for(double i = 1.3; i < 500; i += 27.3){
        printf("%lf\t%lf\n", i, ceil(i));
    }
    puts("");

    printf("%s", "floor(x) - rounds x to the largest integer not greater than x\n");
    printf("%s", "x\t\tfloor(x)\n");
    for(double i = 1.3; i < 500; i += 27.3){
        printf("%lf\t%lf\n", i, floor(i));
    }
    puts("");

    printf("%s", "pow(x, y) - x raised to power y\n");
    printf("%s", "x\t\ty\t\tpow(x,y)\n");
    for(double i = 1.3; i < 20; i += 2.3){
        printf("%lf\t%lf\t%lf\n", i, i + 5.2, pow(i, i + 5.2));
    }
    puts("");

    printf("%s", "fmod(x, y) - remainder of x/y as a floating-point number\n");
    printf("%s", "x\t\ty\t\tfmod(x,y)\n");
    for(double i = 1.3; i < 20; i += 2.3){
        printf("%lf\t%lf\t%lf\n", i + 5.2 * i, i , fmod(i + 5.2 * i, i));
    }
    puts("");

    printf("%s", "sin(x) - trigonometric sine of x(x in radians)\n");
    printf("%s", "x\t\tsin(x)\n");
    for(double i = 0; i <= 4 * M_PI; i += M_PI / 4){
        printf("%lf\t%lf\n", i, sin(i));
    }
    puts("");

    printf("%s", "cos(x) - trigonometric cosine of x(x in radians)\n");
    printf("%s", "x\t\tcos(x)\n");
    for(double i = 0; i <= 4 * M_PI; i += M_PI / 4){
        printf("%lf\t%lf\n", i, cos(i));
    }
    puts("");

    printf("%s", "tan(x) - trigonometric tangent of x(x in radians)\n");
    printf("%s", "x\t\ttan(x)\n");
    for(double i = 0; i <= 4 * M_PI; i += M_PI / 4){
        printf("%lf\t%lf\n", i, tan(i));
    }
    puts("");
}
