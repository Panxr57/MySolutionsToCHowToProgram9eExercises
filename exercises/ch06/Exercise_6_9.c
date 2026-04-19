//Exercise 6.9
//Statements using arrays

#include <stdio.h>

int main(void){
    int t[2][5];

    //initialize the values of t to zero
    for(size_t i = 0; i < 2; ++i){
        for(size_t j = 0; j < 5; ++j){
            t[i][j] = 0;
        }
    }

    //input the values of t from the terminal
    for(size_t i = 0; i < 2; ++i){
        for(size_t j = 0; j < 5; ++j){
            printf("Enter value for t[%zu][%zu]: ", i, j);
            scanf("%d", &t[i][j]);
        }
    }
    puts("");

    //determine and print the smallest value in t
    int smallest = t[0][0];
    for(size_t i = 0; i < 2; ++i){
        for(size_t j = 0; j < 5; ++j){
            if(t[i][j] < smallest){
                smallest = t[i][j];
            }
        }
    }
    printf("The smallest value in t is %d\n", smallest);
    puts("");

    //Display the elements of the first row of t
    printf("%s", "The elements of the first row are:\n");
    for(size_t j = 0; j < 5; ++j){
        printf("%d  ", t[0][j]);
    }
    puts("");
    puts("");

    //Total the elements of the fourth column of t
    int total = 0;
    for(size_t i = 0; i < 2; ++i){
        total += t[i][3];
    }
    printf("The total of the fourth row is %d\n", total);
    puts("");

    //prints the array in tabular format
    //also prints the rows and columns subscripts
    printf("%6d%3d%3d%3d%3d\n", 0, 1, 2, 3, 4);
    for(int i = 0 ; i < 18; ++i){
        printf("%s", "-");
    }
    puts("");

    for(size_t i = 0; i < 2; ++i){
        printf("%d |", i);
        for(size_t j = 0; j < 5; ++j){
            printf("%3d", t[i][j]);
        }
        puts("");
    }
}
