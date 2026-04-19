//Exercise 4.29
//De Morgan's Laws

#include<stdio.h>

int main(void){
    //a)
    int result = 0;
    int x = 8;
    int y = 1;
    printf("%s", "Logical expression: !(x < 5) && !(y >= 7)\n");
    result = !(x < 5) && !(y >= 7);
    printf("%d\n", result);
    result = !((x<5) || (y>=7));
    printf("%d\n\n", result);

    //b)
    int a = 5;
    int b = 5;
    int g = 8;
    printf("%s", "Logical expression: !(a == b) || !(g != 5)\n");
    result = !(a == b) || !(g != 5);
    printf("%d\n", result);
    result = !( a==b && g!=5);
    printf("%d\n\n", result);

    //c)
    x = 8;
    y = 5;
    printf("%s", "Logical expression: !((x <= 8) && (y > 4))\n");
    result = !((x <= 8) && (y > 4));
    printf("%d\n", result);
    result = !(x <= 8) || !(y > 4);
    printf("%d\n\n", result);

    //d)
    int i = 3;
    int j = 7;
    printf("%s", "Logical expression: !((i > 4) || (j <= 6))\n");
    result = !((i > 4) || (j <= 6));
    printf("%d\n", result);
    result = !(i > 4) && !(j <= 6);
    printf("%d\n\n", result);
}
