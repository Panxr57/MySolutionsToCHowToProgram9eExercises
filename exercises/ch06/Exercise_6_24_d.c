//Exercise 6.24 d
//Knight's Tour subquestion d
//Handling the case of a tie in accessibility

#include<stdio.h>
#define SIZE 8

void printBoard(const int a[][SIZE]);
void updateAccessibility(const int board[][SIZE], const int horizontal[], const int vertical[], int access[][SIZE]);

int main(void){
    int board[SIZE][SIZE] = {0};
    int accessibility[SIZE][SIZE] = {0};

    int horizontal[SIZE] = {2, 1, -1, -2, -2, -1, 1, 2};
    int vertical[SIZE] = {-1, -2, -2, -1, 1, 2, 2, 1};

    int currentRow = 0;
    int currentColumn = 7;

    board[currentRow][currentColumn] = 1; // starting position of the knight on the board

    int movesCounter = 1; //counter of the movements of the knights

    int moveExists = 1; // flag that checks that a possible knight's move exists

    int smallestAccessibility = 9; // the smallest accessibility square from the moves originated from the current position
    int forwardSmallestAccess = 9; // the smallest accessibility square from the moves originated from the tied position
    int tempRow = 0;
    int tempColumn = 0;

    while(moveExists){
        updateAccessibility(board, horizontal, vertical, accessibility);
        moveExists = 0;
        smallestAccessibility = 9;
        // iterate through all possible moves
        for(size_t i = 0; i < SIZE; ++i){
            // checks case of vertical out of bounds movement
            if( (0 <= currentRow + vertical[i]) && (currentRow + vertical[i] < SIZE) ){
                // checks case of horizontal out of bounds movement
                if( (0 <= currentColumn + horizontal[i]) && (currentColumn + horizontal[i] < SIZE) ){
                    // checks if possible movement square is already visited
                    if(board[currentRow + vertical[i]][currentColumn + horizontal[i]] != 1){
                        // checks for lowest accessibility
                        if(accessibility[currentRow + vertical[i]][currentColumn + horizontal[i]] < smallestAccessibility){
                            smallestAccessibility = accessibility[currentRow + vertical[i]][currentColumn + horizontal[i]];
                            tempRow = currentRow + vertical[i];
                            tempColumn = currentColumn + horizontal[i];
                        }
                        // case of a tie in accessibility
                        else if(accessibility[currentRow + vertical[i]][currentColumn + horizontal[i]] == smallestAccessibility){
                            forwardSmallestAccess = 9;
                            //extracting smallest accessibility square starting from the previously saved smallest accessibility square
                            for(size_t k = 0; k < SIZE; ++k){
                                if( (0 <= tempRow + vertical[k]) && (tempRow + vertical[k] < SIZE) ){
                                    if( (0 <= tempColumn + horizontal[k]) && (tempColumn + horizontal[k] < SIZE) ){
                                        if(board[tempRow + vertical[k]][tempColumn + horizontal[k]] != 1){
                                            if(accessibility[tempRow + vertical[k]][tempColumn + horizontal[k]] < forwardSmallestAccess){
                                                forwardSmallestAccess = accessibility[tempRow + vertical[k]][tempColumn + horizontal[k]];
                                            }
                                        }
                                    }
                                }
                            }
                            // checking if smallest accessibility square exists starting from the tied position
                            // if it exists it updates tempRow and tempColumn accordingly to select the desired square
                            for(size_t k = 0; k < SIZE; ++k){
                                if( (0 <= currentRow + vertical[i] + vertical[k]) && (currentRow + vertical[i] + vertical[k] < SIZE) ){
                                    if( (0 <= currentColumn + horizontal[i] + horizontal[k]) && (currentColumn + horizontal[i] + horizontal[k] < SIZE) ){
                                        if(board[currentRow + vertical[i] + vertical[k]][currentColumn + horizontal[i] + horizontal[k]] != 1){
                                            if(accessibility[currentRow + vertical[i] + vertical[k]][currentColumn + horizontal[i] + horizontal[k]] < forwardSmallestAccess){
                                                tempRow = currentRow + vertical[i];
                                                tempColumn = currentColumn + horizontal[i];
                                                break;
                                            }
                                        }
                                    }
                                }
                            }
                        }// end of case of a tie in accessibility
                    }
                }
            }
        }
        // if next available square was found move the knight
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
    return 0;
}

// prints the board with indications of visited squares
// each visited square has the value 1
// each unvisited square has the value 0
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

// updates accessibility array as the knights moves around the board and changes the availability of the squares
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
