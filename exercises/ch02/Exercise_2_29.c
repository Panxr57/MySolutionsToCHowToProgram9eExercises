//Exercise 2.29
//Sort in Ascending Order three different numbers

#include<stdio.h>

int main(void){
    printf("%s", "Enter three different numbers: ");
    int x=0, y=0, z=0, temp = 0;
    scanf("%d%d%d", &x, &y, &z);

    if(x>y){
        temp = x;
        x = y;
        y = temp;
    }
    if(x>z){
        temp = x;
        x = z;
        z = temp;
    }
    if(y>z){
        temp = y;
        y = z;
        z = temp;
    }

    printf("%d\n%d\n%d\n", x, y, z);
}
