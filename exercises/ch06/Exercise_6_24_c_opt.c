//Exercise 6.24 c optional
//Knight's Tour question c optional
//Prints the chess board. Each chessboard's square contains the number
//of moves that the knight did in the case of starting his tour
//from the specific square

#include<stdio.h>

#define SIZE 8

void printBoard(const int a[][SIZE]);
void initializeArray(int a[][SIZE]);
void updateAccessibility(const int board[][SIZE], const int horizontal[], const int vertical[], int access[][SIZE]);
void knightsTour(int board[][SIZE], int accessibility[][SIZE], int horizontal[], int vertical[], int startPosition[][SIZE], int startRow, int startColumn);

int main(void){
    int board[SIZE][SIZE] = {0};
    int accessibility[SIZE][SIZE] = {0};

    int horizontal[SIZE] = {2, 1, -1, -2, -2, -1, 1, 2};
    int vertical[SIZE] = {-1, -2, -2, -1, 1, 2, 2, 1};

    int startPosition[SIZE][SIZE] = {0};

    for(size_t startRow = 0; startRow < SIZE; ++startRow){
        for(size_t startColumn = 0; startColumn < SIZE; ++startColumn){
            knightsTour(board, accessibility, horizontal, vertical, startPosition, startRow, startColumn);
        }
    }

    printBoard(startPosition);
}

void knightsTour(int board[][SIZE], int accessibility[][SIZE], int horizontal[], int vertical[], int startPosition[][SIZE], int startRow, int startColumn){
    initializeArray(board);
    int currentRow = startRow;
    int currentColumn = startColumn;

    board[currentRow][currentColumn] = 1;

    ++startPosition[startRow][startColumn];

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
            ++startPosition[startRow][startColumn];
        }
    }
    return;
}


void printBoard(const int a[][SIZE]){
    for(size_t i = 0; i < SIZE; ++i){
        for(size_t j = 0; j < SIZE; ++j){
            printf("%d ", a[i][j]);
        }
        puts("");
    }
    puts("");
    return;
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

void initializeArray(int a[][SIZE]){
    for(size_t i = 0; i < SIZE; ++i){
        for(size_t j = 0; j < SIZE; ++j){
            a[i][j] = 0;
        }
    }
    return;
}
