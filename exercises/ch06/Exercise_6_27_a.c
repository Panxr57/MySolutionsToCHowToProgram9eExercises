//Exercise 6.27 a
//Eight Queens: Brute-Force Approaches
//using the random brute-force technique

#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#define SIZE 8
#define QUEENS 9 // 8 queens plus 1 for the zero index

int eightQueens(int board[][SIZE]);
int emptySquareExists(const int a [][SIZE]);
void printBoard(const int a[][SIZE]);
void initializeBoard(int a[][SIZE]);

int main(void){
    srand(time(NULL));
    int board[SIZE][SIZE] = {0};

    int queensPlaced[QUEENS] = {0};

    for(int i = 0; i < 1000; ++i){
        ++queensPlaced[eightQueens(board)];
    }

    printf("%s", "#Queens");
    for(size_t i = 1; i < QUEENS; ++i){
        printf("%4zu", i);
    }

    printf("\n%s", "#Tries ");
    for(size_t i = 1; i < QUEENS; ++i){
        printf("%4d", queensPlaced[i]);
    }
    puts("");

    return 0;
}

int eightQueens(int board[][SIZE]){
    initializeBoard(board);
    int currentRow = 0;
    int currentColumn = 0;
    int queensCount = 0;

    int tempRow = 0;
    int tempColumn = 0;

    while(emptySquareExists(board)){
        currentRow = rand() % SIZE;
        currentColumn = rand() % SIZE;

        if(board[currentRow][currentColumn] != 1){
            // queen's horizontal and vertical movement squares
            for(size_t i = 0; i < SIZE; ++i){
                board[currentRow][i] = 1;
                board[i][currentColumn] = 1;
            }

            // queen's diagonal movement squares
            tempRow = currentRow;
            tempColumn = currentColumn;
            while(tempRow < SIZE - 1 && tempColumn < SIZE - 1){
                board[++tempRow][++tempColumn] = 1;
            }
            tempRow = currentRow;
            tempColumn = currentColumn;
            while(tempRow < SIZE - 1 && tempColumn > 0){
                board[++tempRow][--tempColumn] = 1;
            }
            tempRow = currentRow;
            tempColumn = currentColumn;
            while(tempRow > 0 && tempColumn > 0){
                board[--tempRow][--tempColumn] = 1;
            }
            tempRow = currentRow;
            tempColumn = currentColumn;
            while(tempRow > 0 && tempColumn < SIZE - 1){
                board[--tempRow][++tempColumn] = 1;
            }

            ++queensCount;
        }
    }
    return queensCount;
}

int emptySquareExists(const int a [][SIZE]){
    int exists = 0;
    for(size_t i = 0; i < SIZE; ++i){
        for(size_t j = 0; j < SIZE; ++j){
            if(a[i][j] == 0){
                exists = 1;
                break;
            }
        }
    }
    return exists;
}

void initializeBoard(int a[][SIZE]){
    for(size_t i = 0; i < SIZE; ++i){
        for(size_t j = 0; j < SIZE; ++j){
            a[i][j] = 0;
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
