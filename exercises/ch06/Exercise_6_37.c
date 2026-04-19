//Exercise 6.37
//Find the Minimum Value in an Array
//Recursive function that takes an integer array and its size as arguments
//and returns the smallest element of the array

#include<stdio.h>
#define SIZE 10

int recursiveMinimum(int a[], int size);

int main(void){
    int aArray[SIZE] = {53, 5, 16, 34, 51, 7, 2, 28, 15, 22};

    printf("The smallest element in the array is %d\n", recursiveMinimum(aArray, SIZE));

}

int recursiveMinimum(int a[], int size){
    if(0 == size-1){
        return a[0];
    }
    else{
        int tempMin = recursiveMinimum(a, size-1);
        if(a[size-1] < tempMin){
            return a[size-1];
        }
        else{
            return tempMin;
        }
    }
}


//Alternative solution
//like a single run of bubblesort

/*int recursiveMinimum(int a[], int size){
    if(size-2>0){
        if(a[size-1] < a[size-2]){
            int temp = a[size-1];
            a[size-1] = a[size-2];
            a[size-2] = temp;
        }
        recursiveMinimum(a, size-1);
    }
    else{
        if(a[size-1]<a[size-2]){
            return a[size-1];
        }
        else{
            return a[size-2];
        }
    }
}
*/
