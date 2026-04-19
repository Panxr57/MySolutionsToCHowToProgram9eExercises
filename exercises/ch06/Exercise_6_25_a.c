//Exercise 6.25 a
//Knight's Tour: Brute-Force Approach subquestion a

#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#define SIZE 8

void printBoard(const int a[][SIZE]);
void initializeArray(int a[]);

int main(void){
    srand(time(NULL));

    int board[SIZE][SIZE] = {0};

    int horizontal[SIZE] = {2, 1, -1, -2, -2, -1, 1, 2};
    int vertical[SIZE] = {-1, -2, -2, -1, 1, 2, 2, 1};

    int checkedMoves[SIZE] = {0};

    int currentRow = 7;
    int currentColumn = 0;

    board[currentRow][currentColumn] = 1;

    int movesCounter = 1;

    int move = 0; // index for horizontal and vertical arrays

    int moveExists = 1; // flag that checks that a possible knight's move exists

    while(moveExists){
        moveExists = 0;
        move = rand() % SIZE;
        checkedMoves[move] = 1;
        if( (0 <= currentRow + vertical[move]) && (currentRow + vertical[move] < SIZE) ){
            if( (0 <= currentColumn + horizontal[move]) && (currentColumn + horizontal[move] < SIZE) ){
                if(board[currentRow + vertical[move]][currentColumn + horizontal[move]] != 1){
                    currentRow += vertical[move];
                    currentColumn += horizontal[move];
                    moveExists = 1;
                    board[currentRow][currentColumn] = 1;
                    movesCounter++;
                    initializeArray(checkedMoves);
                    //printBoard(board); // for display purpose
                }
            }
        }
        if(0 == moveExists){
            for(size_t i = 0; i < SIZE; ++i){
                if(0 == checkedMoves[i]){
                    moveExists = 1;
                    break;
                }
            }
        }
    }

    printf("This knight's tour took %d moves\n\n", movesCounter);
    printBoard(board);
    return 0;
}

void initializeArray(int a[]){
    for(size_t i = 0; i < SIZE; ++i){
        a[i] = 0;
    }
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
