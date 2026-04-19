//Exercise 5.36
//Towers of Hanoi
//Solved with recursion

#include<stdio.h>

void towersOfHanoi(int, int, int, int);

int main(void){
    int n = 6; //number of disks to be moved
    int pegInitial = 1; //peg on which these disks are initially threaded
    int pegDestination = 3; //peg to which this stack of disks is to be moved
    int pegTemporary = 2; //peg to be used as a temporary holding area

    towersOfHanoi(n, pegInitial, pegDestination, pegTemporary);
}

void towersOfHanoi(int n, int pegInitial, int pegDestination, int pegTemporary){

    if(n>1){
        towersOfHanoi(n-1, pegInitial, pegTemporary, pegDestination);
    }

    printf("%d -> %d\n", pegInitial, pegDestination);

    if(n>1){
        towersOfHanoi(n-1, pegTemporary, pegDestination, pegInitial);
    }
}
