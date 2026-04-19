//Exercise 5.18
//Even or Odd
//Determine if input number is even or odd

#include<stdio.h>

int isEven(int);

int main(void){

    for(int i = 0; i < 5; i++){
        printf("%s", "Enter a number: ");
        int n = 0;
        scanf("%d", &n);

        if(isEven(n)){
            printf("%d is even\n\n", n);
        }
        else{
            printf("%d is odd\n\n", n);
        }
    }

}

int isEven(int n){
    if(n % 2 == 0){
        return 1;
    }
    return 0;
}
