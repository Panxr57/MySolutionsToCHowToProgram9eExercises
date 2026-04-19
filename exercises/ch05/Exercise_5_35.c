//Exercise 5.35
//Fibonacci
//prints Fibonacci numbers until the largest number
//that can be printed on the system

#include<stdio.h>
#include<limits.h>

unsigned long long int fibonacci(int);

int main(void){
    unsigned long long int nextValue = 0;
    int i = 0;
    while(1){
        nextValue = fibonacci(i);
        if(0 == nextValue && i != 0){
            break;
        }
        printf("Fibonacci(%d) = %llu\n", i, nextValue);
        i++;
    }
    printf("\nThe largest Fibonacci number that can be printed on the system is Fibonacci(%d) = %llu\n", i-1, fibonacci(i-1));
}

unsigned long long int fibonacci(int n){
    if(0 == n || 1 == n){
        return n;
    }
    unsigned long long int previous = 1;
    unsigned long long int current = 1;
    unsigned long long int temp = 0;
    for(int i = 2; i < n; i++){
        if(ULLONG_MAX - current < previous){//checks for unsigned integer wrapping
            return 0;
        }
        temp = current + previous;
        previous = current;
        current = temp;
    }
    return current;
}
