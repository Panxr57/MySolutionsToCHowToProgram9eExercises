//Exercise 5.48
//Improving the recursive Fibonacci
//Use of tail recursion

#include<stdio.h>

unsigned long long int fibonacciTR(int, int, int); //Fibonacci with tail recursion
unsigned long long int fibonacci(int); //wrapper function for Fibonacci with tail recursion

int main(void){
    // calculate and display fibonacci(number) for 0-10
    for (int number = 0; number <= 10; number++) {
       printf("Fibonacci(%d) = %llu\n", number, fibonacci(number));
    }

    printf("Fibonacci(20) = %llu\n", fibonacci(20));
    printf("Fibonacci(30) = %llu\n", fibonacci(30));
    printf("Fibonacci(40) = %llu\n", fibonacci(40));
}

unsigned long long int fibonacciTR(int n, int a, int b){
    if(0 == n){
        return a;
    }
    if(1 == n){
        return b;
    }
    return fibonacciTR(n - 1, b, a + b);
}

unsigned long long int fibonacci(int n){
    fibonacciTR(n, 0, 1);
}
