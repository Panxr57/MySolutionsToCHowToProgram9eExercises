//Exercise 5.54
//The Tortoise and the Hare Race

#include<stdio.h>
#include<stdlib.h>

void waitTime(void);

int main(void){
    srand(time(NULL));

    int harePosition = 1;
    int tortoisePosition = 1;

    printf("%s", "ON YOUR MARK,");
    waitTime();
    printf("%s", " GET");
    waitTime();
    printf("%s", " SET\n");
    waitTime();
    printf("BANG             !!!!\n");
    printf("AND THEY'RE OFF  !!!!\n");
    puts("");

    int x = 0;
    int count = 0;

    while(harePosition < 70 && tortoisePosition < 70){

        //simulating tortoise's move
        x = 1 + rand() % 10;
        if(x <= 5){ //fast plod
            tortoisePosition += 3;
        }
        else if(6 <= x && x <= 7){ //slip
            tortoisePosition -= 6;
        }
        else{ //slow plod
            tortoisePosition += 1;
        }

        if(tortoisePosition < 1){
            tortoisePosition = 1;
        }else if(tortoisePosition > 70){
            tortoisePosition = 80;
        }

        //simulating hare's move
        x = 1 + rand() % 10;
        if(3 <= x && x <= 4){ // big hop
            harePosition += 9;
        }else if(5 == x){ // big slip
            harePosition -= 12;
        }else if(6 <= x && x <= 8){ // small hop
            harePosition += 1;
        }else if(9 <= x && x <= 10){ // small slip
            harePosition -= 2;
        }

        if(harePosition < 1){
            harePosition = 1;
        }else if(harePosition > 70){
            harePosition = 80;
        }

        //70-position race line
        count = 0;
        printf("%s", "\r");
        if(harePosition == tortoisePosition){
            while(count < 70){
                if(count == harePosition){
                    printf("%s", "OUCH!!!");
                }
                else{
                    printf("%s", " ");
                }
                count++;
            }
        }
        else{
            while(count < 70){
                if(count == harePosition){
                    printf("%s", "H");
                }else if(count == tortoisePosition){
                    printf("%s", "T");
                }else{
                    printf("%s", " ");
                }
                count++;
            }
        }
        waitTime();
    }

    puts("");
    if(harePosition == tortoisePosition && harePosition >= 70){
        printf("%s", "It's a tie.\n");
    }else if(tortoisePosition >= 70){
        printf("%s", "TORTOISE WINS!!! YAY!!!\n");
    }else if(harePosition >= 70){
        printf("%s", "Hare wins. Yuch.\n");
    }

}


void waitTime(void){
    for(int i = 0; i <= 500000000; i++);
}
