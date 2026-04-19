//Exercise 7.20
//Maze Traversal

/////////////////////////////
//NOT COMPLETED SOLUTION!!!//
/////////////////////////////

#include<stdio.h>
#define SIZE 12

void mazeTraverse(char maze[][SIZE], int row, int column);
void showMaze(const char a[][SIZE]);

int main(void){

    char maze[SIZE][SIZE] = {
                            {'#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#'},
                            {'#', '.', '.', '.', '#', '.', '.', '.', '.', '.', '.', '#'},
                            {'.', '.', '#', '.', '#', '.', '#', '#', '#', '#', '.', '#'},
                            {'#', '#', '#', '.', '#', '.', '.', '.', '.', '#', '.', '#'},
                            {'#', '.', '.', '.', '.', '#', '#', '#', '.', '#', '.', '.'},
                            {'#', '#', '#', '#', '.', '#', '.', '#', '.', '#', '.', '#'},
                            {'#', '.', '.', '#', '.', '#', '.', '#', '.', '#', '.', '#'},
                            {'#', '#', '.', '#', '.', '#', '.', '#', '.', '#', '.', '#'},
                            {'#', '.', '.', '.', '.', '.', '.', '.', '.', '#', '.', '#'},
                            {'#', '#', '#', '#', '#', '#', '.', '#', '#', '#', '.', '#'},
                            {'#', '.', '.', '.', '.', '.', '.', '#', '.', '.', '.', '#'},
                            {'#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#'}
                            };

    showMaze(maze);
    mazeTraverse(maze, 2, 0);
}

void mazeTraverse(char maze[][SIZE], int row, int column){
    maze[row][column] = 'X';
    showMaze(maze);

    if(){
        mazeTraverse(maze, row, column);
    }
    else{
        mazeTraverse(maze, row, column);
    }
}

void showMaze(const char a[][SIZE]){
    for(size_t i = 0; i < SIZE; ++i){
        for(size_t j = 0; j < SIZE; ++j){
            printf("%c ", a[i][j]);
        }
        puts("");
    }
    puts("");
    return;
}
