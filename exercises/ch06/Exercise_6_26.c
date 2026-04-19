//Exercise 6.26
//Eight Queens

/////////////////////////////
//NOT COMPLETED SOLUTION!!!//
/////////////////////////////

#include<stdio.h>
#define SIZE 8

void createElimination(int a[][SIZE]);
void printBoard(const int a[][SIZE]);

int main(void){
    int board[SIZE][SIZE] = {0};
    int elimination[SIZE][SIZE] = {0};

    createElimination(elimination);
    printBoard(elimination);

    int currentRow = 0;
    int currentColumn = 3;
    int queenPlaced = 1;
    int smallestElimination = 100;
    int queensCount = 0;

    int tempRow = 0;
    int tempColumn = 0;

    while(queenPlaced){
        smallestElimination = 100;
        queenPlaced = 0;
        for(size_t i = 0; i < SIZE; ++i){
            for(size_t j = 0; j < SIZE; ++j){
                if(0 == board[i][j]){
                    if(elimination[i][j] < smallestElimination){
                        smallestElimination = elimination[i][j];
                        currentRow = i;
                        currentColumn = j;
                    }
                }
            }
        }

        if(smallestElimination < 100){
            // queen's horizontal and vertical movement squares
            for(size_t i = 0; i < SIZE; ++i){
                board[currentRow][i] = 1;
                board[i][currentColumn] = 1;
            }
            board[currentRow][currentColumn] = 5;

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

            queenPlaced = 1;
            ++queensCount;
            printBoard(board);
        }
    }

    printf("%d queens were placed.\n", queensCount);

    return 0;
}

void createElimination(int a[][SIZE]){
    for(size_t i = 0; i < SIZE; ++i){
        for(size_t j = 0; j < SIZE; ++j){
            if(i == 0 || i == 7 || j == 0 || j == 7){
                a[i][j] = 15 + 7;
            }
            else if(i == 1 || i == 6 || j == 1 || j == 6){
                a[i][j] = 15 + 9;
            }
            else if(i == 2 || i == 5 || j == 2 || j == 5){
                a[i][j] = 15 + 11;
            }
            else if(i == 3 || i == 4 || j == 3 || j ==4){
                a[i][j] = 15 + 13;
            }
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
