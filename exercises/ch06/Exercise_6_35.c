//Exercise 6.35
//Print an Array
//Recursive function that prints an array

#include<stdio.h>
#define SIZE 10

void printArray(int a[], int size);

int main(void){
    int testArray[SIZE] = {0};

    for (size_t i = 0; i < SIZE; ++i) {
      testArray[i] =  2 * i;
   }

   printArray(testArray, SIZE);

   return 0;
}

void printArray(int a[], int size){
    if(size > 0){
        printArray(a, size - 1);
        printf("%d ", a[size - 1]);
    }
    return;
}
