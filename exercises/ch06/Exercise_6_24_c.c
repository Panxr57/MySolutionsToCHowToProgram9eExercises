//Exercise 6.24 c
//Knight's Tour question c

#include<stdio.h>

#define SIZE 8

void printBoard(const int a[][SIZE]);
void updateAccessibility(const int board[][SIZE], const int horizontal[], const int vertical[], int access[][SIZE]);

int main(void){
    int board[SIZE][SIZE] = {0};
    int accessibility[SIZE][SIZE] = {0};

    int horizontal[SIZE] = {2, 1, -1, -2, -2, -1, 1, 2};
    int vertical[SIZE] = {-1, -2, -2, -1, 1, 2, 2, 1};

    int currentRow = 7;
    int currentColumn = 0;

    board[currentRow][currentColumn] = 1;

    int movesCounter = 1;

    int moveExists = 1; // flag that checks that a possible knight's move exists

    int smallestAccessibility = 9;
    int tempRow = 0;
    int tempColumn = 0;

    while(moveExists){
        updateAccessibility(board, horizontal, vertical, accessibility);
        moveExists = 0;
        smallestAccessibility = 9;
        for(size_t i = 0; i < SIZE; ++i){
            if( (0 <= currentRow + vertical[i]) && (currentRow + vertical[i] < SIZE) ){
                if( (0 <= currentColumn + horizontal[i]) && (currentColumn + horizontal[i] < SIZE) ){
                    if(board[currentRow + vertical[i]][currentColumn + horizontal[i]] != 1){
                        if(accessibility[currentRow + vertical[i]][currentColumn + horizontal[i]] < smallestAccessibility){
                            smallestAccessibility = accessibility[currentRow + vertical[i]][currentColumn + horizontal[i]];
                            tempRow = currentRow + vertical[i];
                            tempColumn = currentColumn + horizontal[i];
                        }
                    }
                }
            }
        }
        if(smallestAccessibility < 9){
            currentRow = tempRow;
            currentColumn = tempColumn;
            moveExists = 1;
            board[currentRow][currentColumn] = 1;
            movesCounter++;
        }
    }

    printf("This knight's tour took %d moves\n\n", movesCounter);
    printBoard(board);
}

void printBoard(const int a[][SIZE]){
    for(size_t i = 0; i < SIZE; ++i){
        for(size_t j = 0; j < SIZE; ++j){
            printf("%d ", a[i][j]);
        }
        puts("");
    }
    puts("");
}

void updateAccessibility(const int board[][SIZE], const int horizontal[], const int vertical[], int access[][SIZE]){
    for(size_t i = 0; i < SIZE; ++i){
        for(size_t j = 0; j < SIZE; ++j){
            access[i][j] = 0;
            for(size_t k = 0; k < SIZE; ++k){
                if( (0 <= i + vertical[k]) && (i + vertical[k] < SIZE) ){
                    if( (0 <= j + horizontal[k]) && (j + horizontal[k] < SIZE) ){
                        if(0 == board[i + vertical[k]][j + horizontal[k]]){
                            ++access[i][j];
                        }
                    }
                }
            }
        }
    }
    return;
}
