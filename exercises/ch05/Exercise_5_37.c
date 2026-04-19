//Exercise 5.37
//Towers of Hanoi
//Iterative Solution

/////////////////////////////
//NOT COMPLETED SOLUTION!!!//
/////////////////////////////

#include<stdio.h>
#include<math.h>

int main(void){
    int n = 3; //number of disks to be moved
    int pegInitial = 1; //peg on which these disks are initially threaded
    int pegDestination = 3; //peg to which this stack of disks is to be moved
    int pegTemporary = 2; //peg to be used as a temporary holding area


    int init = pegInitial;
    int dest = pegTemporary;
    int temp = pegDestination;

    int i = 0;
    i = pow(2,n-2)-1; //iteration counter
    while(i > 0){
        printf("%d -> %d\n", init, temp);
        i--;
    }

    printf("%d -> %d\n", init, dest);

    i = pow(2,n-2)-1; //iteration counter
    while(i > 0){
        printf("%d -> %d\n", temp, dest);
        i--;
    }

    pegInitial = 1;
    pegDestination = 3;
    pegTemporary = 2;
    printf("%d -> %d middle\n", pegInitial, pegDestination);
    init = pegTemporary;
    dest = pegDestination;
    temp = pegInitial;

    i = pow(2,n-2)-1; //iteration counter
    while(i > 0){
        printf("%d -> %d\n", init, temp);
        i--;
    }

    printf("%d -> %d\n", init, dest);

    i = pow(2,n-2)-1; //iteration counter
    while(i > 0){
        printf("%d -> %d\n", temp, dest);
        i--;
    }
}
