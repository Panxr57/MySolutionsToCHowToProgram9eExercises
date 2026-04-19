//Exercise 5.21
//Drawing Shapes with Characters

#include<stdio.h>

void rectangle(int, int, char);
void triangle(int , char);

int main(void){
    rectangle(5, 8, '#');
    puts("");
    triangle(7, '@');
}

void rectangle(int side1, int side2, char fillCharacter){
    for(int i = 0; i < side1; i++){
        for(int j = 0; j < side2; j++){
            printf("%c", fillCharacter);
        }
        puts("");
    }
}

void triangle(int side, char fillCharacter){
    int counter = 1;
    for(int i = 0; i < side; i++){
        for(int j = 0; j < counter; j++){
            printf("%c", fillCharacter);
        }
        counter++;
        puts("");
    }
}
