//Exercise 2.23
//Determine if the first entered integer is the multiple of the second

#include<stdio.h>

int main(void){
    printf("%s", "Enter two integers: ");
    int x=0, y=0;
    scanf("%d%d", &x, &y);

    if(x%y==0){
        puts("The first integer you entered is a multiple of the second.");
    }
    else{
        puts("The first integer you entered is not a multiple of the second.");
    }
}
