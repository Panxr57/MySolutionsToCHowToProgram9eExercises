//Exercise 6.23
//Turtle Graphics

#include<stdio.h>
#define SIZE 50

void printSketchpad(const int a[][SIZE]);

int main(void){
    int floor[SIZE][SIZE] = {{0}, {0}};
    int currentPosition[2] = {0, 0}; // turtle's starting position is 0, 0
    int penPosition = 0; // 0 for up, 1 for down

    //rectangle
    int commands[][15] = { {5, 3,  5, 4, 2,  5, 3,  5, 3,  5, 3,  5, 1, 6, 9},
                          {18, 0, 18, 0, 0, 12, 0, 12, 0, 12, 0, 12, 0, 0, 0} };

    //rectangle with hop
    //int commands[][15] = { {7, 3, 7, 4, 2,  7, 3,  7, 3,  7, 3,  7, 1, 6, 9},
    //                      { 5, 0, 5, 0, 0, 12, 0, 12, 0, 12, 0, 12, 0, 0, 0} };

    //triangle
    //int commands[][34] = { {5, 3,  5, 2, 1, 4, 5, 3, 5, 2, 1, 4, 5, 3, 5, 2, 1, 4, 5, 3, 5, 2, 1, 4, 5, 3, 5, 2, 3, 5, 3, 5, 6, 9},
    //                      {17, 0, 17, 0, 0, 0, 1, 0, 1, 0, 0, 0, 1, 0, 1, 0, 0, 0, 1, 0, 1, 0, 0, 0, 1, 0, 1, 0, 0, 4, 0, 4, 0, 0} };

    //triangle with hop
    //int commands[][34] = { {7, 3,  7, 2, 1, 4, 7, 3, 7, 2, 1, 4, 7, 3, 7, 2, 1, 4, 7, 3, 7, 2, 1, 4, 7, 3, 7, 2, 3, 7, 3, 7, 6, 9},
    //                      {10, 0, 10, 0, 0, 0, 1, 0, 1, 0, 0, 0, 1, 0, 1, 0, 0, 0, 1, 0, 1, 0, 0, 0, 1, 0, 1, 0, 0, 4, 0, 4, 0, 0} };

    int direction = 0; // 0-RIGHT, 1-DOWN, 2-LEFT, 3-UP

    size_t k = 0;

    while(commands[0][k] != 9){
        switch(commands[0][k]){
            case 1: // Pen up
                penPosition = 0;
                break;
            case 2: // Pen down
                penPosition = 1;
                floor[currentPosition[0]][currentPosition[1]] = 1;
                break;
            case 3: // Turn right
                ++direction;
                break;
            case 4: // Turn left
                --direction;
                if(direction < 0){
                    direction += 4;
                }
                break;
            case 5: //Move forward
                if(penPosition){
                    switch(direction % 4){
                        case 0:
                            for(size_t i = 1; i <= commands[1][k]; ++i){
                                ++currentPosition[1];
                                floor[currentPosition[0]][currentPosition[1]] = 1;
                            }
                            break;
                        case 1:
                            for(size_t i = 1; i <= commands[1][k]; ++i){
                                ++currentPosition[0];
                                floor[currentPosition[0]][currentPosition[1]] = 1;
                            }
                            break;
                        case 2:
                            for(size_t i = 1; i <= commands[1][k]; ++i){
                                --currentPosition[1];
                                floor[currentPosition[0]][currentPosition[1]] = 1;
                            }
                            break;
                        case 3:
                            for(size_t i = 1; i <= commands[1][k]; ++i){
                                --currentPosition[0];
                                floor[currentPosition[0]][currentPosition[1]] = 1;
                            }
                            break;
                    }
                }
                else{
                    switch(direction % 4){
                        case 0:
                            currentPosition[1] += commands[1][k];
                            break;
                        case 1:
                            currentPosition[0] += commands[1][k];
                            break;
                        case 2:
                            currentPosition[1] -= commands[1][k];
                            break;
                        case 3:
                            currentPosition[0] -= commands[1][k];
                            break;
                    }
                }
                break;
            case 6: // Print the 50-by-50 array
                printSketchpad(floor);
                break;
            case 7: // Hop forward (Move forward 2 positions at a time)
                if(penPosition){
                    switch(direction % 4){
                        case 0:
                            for(size_t i = 1; i <= commands[1][k]; ++i){
                                currentPosition[1] += 2;
                                floor[currentPosition[0]][currentPosition[1]] = 1;
                            }
                            break;
                        case 1:
                            for(size_t i = 1; i <= commands[1][k]; ++i){
                                currentPosition[0] += 2;
                                floor[currentPosition[0]][currentPosition[1]] = 1;
                            }
                            break;
                        case 2:
                            for(size_t i = 1; i <= commands[1][k]; ++i){
                                currentPosition[1] -= 2;
                                floor[currentPosition[0]][currentPosition[1]] = 1;
                            }
                            break;
                        case 3:
                            for(size_t i = 1; i <= commands[1][k]; ++i){
                                currentPosition[0] -= 2;
                                floor[currentPosition[0]][currentPosition[1]] = 1;
                            }
                            break;
                    }
                }
                else{
                    switch(direction % 4){
                        case 0:
                            currentPosition[1] += 2 * commands[1][k];
                            break;
                        case 1:
                            currentPosition[0] += 2 * commands[1][k];
                            break;
                        case 2:
                            currentPosition[1] -= 2 * commands[1][k];
                            break;
                        case 3:
                            currentPosition[0] -= 2 * commands[1][k];
                            break;
                    }
                }
                break;
        }
        ++k;
    }
}

void printSketchpad(const int a[][SIZE]){
    for(size_t i = 0; i < SIZE; ++i){
        for(size_t j = 0; j < SIZE; ++j){
            if(1 == a[i][j]){
                printf("%s", "*");
            }
            else{
                printf("%s", " ");
            }
            printf("%s", " ");
        }
        puts("");
    }
    puts("");
    return;
}
