//Exercise 6.25 c
//Knigh's Tour: Brute-Force Approach subquestion c
//run until a full tour is produced

#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#define SIZE 8
#define LENGTH 65

int knightsTour(int board[][SIZE], int horizontal[], int vertical[]);
void printBoard(const int a[][SIZE]);
void initializeArray(int a[]);
void initializeBoard(int a[][SIZE]);

int main(void){
    srand(time(NULL));

    int tours[LENGTH] = {0};

    int board[SIZE][SIZE] = {0};

    int horizontal[SIZE] = {2, 1, -1, -2, -2, -1, 1, 2};
    int vertical[SIZE] = {-1, -2, -2, -1, 1, 2, 2, 1};

    int numberOfMoves = knightsTour(board, horizontal, vertical);
    int counter = 1;

    while(numberOfMoves != 64){
        ++tours[numberOfMoves];
        numberOfMoves = knightsTour(board, horizontal, vertical);
        ++counter;
    }

    ++tours[knightsTour(board, horizontal, vertical)]; // adding the four tour result

    // print results in tabular format
    for(int i = 0; i < 13; ++i){
        printf("%s", "-");
    }
    puts("");
    printf("%s", "Moves | Tours\n");
    for(int i = 0; i < 13; ++i){
        printf("%s", "-");
    }
    puts("");

    int maxTours = 0;
    size_t maxMoves = 0;
    for(size_t i = 1; i < LENGTH; ++i){
        printf("%5zu%s%5d", i, " | ", tours[i]);
        puts("");
        if(tours[i] > maxTours){
            maxTours = tours[i];
            maxMoves = i;
        }
    }

    printf("\nMost tours (%d) were done in %zu moves.\n", maxTours, maxMoves);
    printf("%d tours were attempted before a full tour was produced.\n", counter);
    return 0;
}

int knightsTour(int board[][SIZE], int horizontal[], int vertical[]){
    int checkedMoves[SIZE] = {0};

    int currentRow = rand() % SIZE;
    int currentColumn = rand() % SIZE;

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

    //printf("This knight's tour took %d moves\n\n", movesCounter);
    //printBoard(board);
    initializeBoard(board);
    return movesCounter;
}

void initializeBoard(int a[][SIZE]){
    for(size_t i = 0; i < SIZE; ++i){
        for(size_t j = 0; j < SIZE; ++j){
            a[i][j] = 0;
        }
    }
    return;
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
