//Exercise 5.17
//Multiples
//Determines if the second input integer is a multiple of the first

#include<stdio.h>

int isMultiple(int, int);

int main(void){

    printf("%s", "Enter first integer (Enter 0 to end): ");
    int firstInteger = 0;
    scanf("%d", &firstInteger);

    while(firstInteger != 0){

        printf("%s", "Enter second integer: ");
        int secondInteger = 0;
        scanf("%d", &secondInteger);

        if(isMultiple(firstInteger, secondInteger)){
            printf("%s", "The second integer is a multiple of the first.\n\n");
        }
        else{
            printf("%s", "The second integer is not a multiple of the first.\n\n");
        }

        printf("%s", "Enter first integer (Enter 0 to end): ");
        scanf("%d", &firstInteger);
    }


}

int isMultiple(int firstInteger, int secondInteger){
    if(secondInteger % firstInteger == 0 && secondInteger != 0){
        return 1;
    }
    return 0;
}
