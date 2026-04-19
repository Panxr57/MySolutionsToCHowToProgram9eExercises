//Exercise 6.12
//Write various loops

#include<stdio.h>

void printArrayInt(int arr[], int size);
void printArrayFloat(float arr[], int size);

int main(void){
    //a
    int counts[10];
    for(size_t i = 0; i < 10; ++i){
        counts[i] = 0;
    }
    printArrayInt(counts, 10);
    puts("");

    //b
    int bonus[15] = {0};
    for(size_t i = 0; i < 15; ++i){
        ++bonus[i];
    }
    printArrayInt(bonus, 15);
    puts("");
    puts("");

    //c
    float montlyTemperatures[12];
    for(size_t i = 0; i < 12; ++i){
        printf("Enter value for montlyTemperatures[%zu] ", i);
        scanf("%f", &montlyTemperatures[i]);
    }
    printArrayFloat(montlyTemperatures, 12);
    puts("");
    puts("");

    int bestScores[5] = {1, 5, 3, 6, 7};
    for(size_t i = 0; i < 5; ++i){
        printf("%d\n", bestScores[i]);
    }
}


void printArrayInt(int arr[], int size){
    for(size_t i = 0; i < size; ++i){
        printf("%d ", arr[i]);
    }
}


void printArrayFloat(float arr[], int size){
    for(size_t i = 0; i < size; ++i){
        printf("%.2f ", arr[i]);
    }
}
