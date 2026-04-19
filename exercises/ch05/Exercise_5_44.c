//Exercise 5.44
//Modify exercise 5.43 to function properly after removing the restriction
//that the second argument must be positive.

#include <stdio.h>

int mystery(int a, int b); // function prototype

int main(void) {
    printf("%s", "Enter a positive integer: ");
    int x = 0; // first integer
    scanf("%d", &x);
    printf("%s", "Enter an integer: ");
    int y = 0; // second integer
    scanf("%d", &y);

    printf("The result is %d\n", mystery(x, y));
}

// Parameter b must be a positive integer
// to prevent infinite recursion
int mystery(int a, int b) {
    if(0 == b){
        return 0;
    }
    else if(b > 0){
        if(1 == b) {
            return a;
        }
        else { // recursive step
            return a + mystery(a, b - 1);
        }
    }
    else if(b < 0){
        if(-1 == b){
            return -a;
        }
        else{
            return -a + mystery(a, b + 1);
        }
    }
}
