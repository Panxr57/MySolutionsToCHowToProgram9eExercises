//Exercise 5.29
//Greatest Common Divisor

#include<stdio.h>

int gcd(int ,int);

int main(void){
    printf("Enter first integer: ");
    int n1 = 0;
    scanf("%d", &n1);
    while(0 == n1){
        printf("%s", "You can't enter 0.\n\n");
        printf("Enter first integer: ");
        scanf("%d", &n1);
    }

    printf("Enter second integer: ");
    int n2 = 0;
    scanf("%d", &n2);
    while(0 == n2){
        printf("%s", "You can't enter 0.\n\n");
        printf("Enter second integer: ");
        scanf("%d", &n2);
    }


    printf("\nThe greatest common divisor is %d\n", gcd(n1, n2));
}

int gcd(int n1, int n2){
    if(n1 >= n2){
        if(n1 % n2 == 0){
            return n2;
        }
        for(int i = n2 / 2; i > 0; i--){
            if(n2 % i == 0 && n1 % i == 0){
                return i;
            }
        }
    }
    else{
        if(n2 % n1 == 0){
            return n1;
        }
        for(int i = n1 / 2; i > 0; i--){
            if(n2 % i == 0 && n1 % i == 0){
                return i;
            }
        }
    }
    return 1;
}
