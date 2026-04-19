//Exercise 5.26
//Perfect Numbers

#include<stdio.h>
#include<math.h>

int isPerfect(int);

int main(void){

    for(int i = 1; i <= 10000; i++){
        if(isPerfect(i)){
            printf("%d is a perfect number.\n", i);
            printf("%d = ", i);
            float perfectNumber = i;
            while(perfectNumber > 1){
                perfectNumber /= 2.0;
                perfectNumber = floor(perfectNumber + .5);
                printf("%.0f", perfectNumber);
                if(perfectNumber != 1){
                    printf(" + ");
                }
            }
            printf("\n\n");
        }
    }

}

int isPerfect(int number){
    int sum = 1;
    for(int i = number / 2; i > 1; i--){
        if(number % i == 0){
            sum += i;
        }
    }
    if(sum == number && sum != 1){
        return 1;
    }
    return 0;
}
