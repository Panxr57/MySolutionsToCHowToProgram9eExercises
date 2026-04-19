//Exercise 5.27
//Prime Numbers
//All the prime numbers between 1 and 10000

#include<stdio.h>
#include<math.h>

int isPrime(int);

int main(void){
    for(int i = 1; i <= 10000; i++){
        if(isPrime(i)){
            printf("%d\n", i);
        }
    }
}

int isPrime(int number){
    for(int i = sqrt(number); i > 1; i--){
        if(number % i == 0){
            return 0;
        }
    }
    return 1;
}
