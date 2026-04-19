//Exercise 6.30
//The Sieve of Eratosthenes

#include<stdio.h>

#define SIZE 1000

void initializeToOnes(int a[]);
void printPrimes(const int a[]);

int main(void){
    int primes[SIZE] = {0};

    initializeToOnes(primes);

    for(size_t i = 2; i < SIZE; ++i){
        if(primes[i]){
            for(size_t j = i + 1; j < SIZE; ++j){
                if( 0 == j % i ){
                    primes[j] = 0;
                }
            }
        }
    }

    printf("%s", "The prime number between 1 and 999 are:\n");
    printPrimes(primes);

    return 0;
}

void initializeToOnes(int a[]){
    for(size_t i = 0; i < SIZE; ++i){
        a[i] = 1;
    }
    return;
}

void printPrimes(const int a[]){
    for(size_t i = 2; i < SIZE; ++i){
        if(1 == a[i]){
            printf("%zu\n", i);
        }
    }
    return;
}
