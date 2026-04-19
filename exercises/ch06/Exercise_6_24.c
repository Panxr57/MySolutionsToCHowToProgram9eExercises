//Exercise 6.24
//Knight's Tour

#include<stdio.h>

#define SIZE 8

void printBoard(const int a[][SIZE]);

int main(void){
    int board[SIZE][SIZE] = {0};

    int horizontal[SIZE] = {2, 1, -1, -2, -2, -1, 1, 2};
    int vertical[SIZE] = {-1, -2, -2, -1, 1, 2, 2, 1};

    int currentRow = 5;
    int currentColumn = 3;

    board[currentRow][currentColumn] = 1;

    int movesCounter = 1;

    int moveExists = 1; // flag that checks that a possible knight's move exists

    while(moveExists){
        moveExists = 0;
        for(size_t i = 0; i < SIZE; ++i){
            if( (0 <= currentRow + vertical[i]) && (currentRow + vertical[i] < SIZE) ){
                if( (0 <= currentColumn + horizontal[i]) && (currentColumn + horizontal[i] < SIZE) ){
                    if(board[currentRow + vertical[i]][currentColumn + horizontal[i]] != 1){
                        currentRow += vertical[i];
                        currentColumn += horizontal[i];
                        moveExists = 1;
                        board[currentRow][currentColumn] = 1;
                        movesCounter++;
                        break;
                    }
                }
            }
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
