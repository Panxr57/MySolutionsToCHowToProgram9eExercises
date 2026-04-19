//Exercise 4.32
//Modified Diamond-Printing Program
//Reads an odd number in the range 1 to 19
//to specify the number of rows in the diamond

#include<stdio.h>

int main(void){

    printf("%s", "Enter an odd integer between 1 and 19 to specify the rows in the diamond: ");
    int numberOfRows = 0;
    scanf("%d", &numberOfRows);

    int first = numberOfRows / 2 + 1;
    int last = numberOfRows / 2 + 1;

    for(int i = 1; i <= numberOfRows; i++){
        for(int j = 1; j <= numberOfRows; j++){
            if (j < first || j > last){
                printf("%s", " ");
            }
            else{
                printf("%s", "*");
            }
        }
        if(i < numberOfRows / 2 + 1){
            first--;
            last++;
        }
        else{
            first++;
            last--;
        }
        puts("");
    }
}
