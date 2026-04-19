//Exercise 6.21
//Airline Reservations System

#include <stdio.h>
#define SEATS 11
#define SIZE 2

int main(void){
    int seatsChart[SEATS] = {0};
    int firstClass = 0;
    int economy = 5;
    char answer[SIZE] = "";

    while(firstClass < 5 || economy < 10){
        printf("%s", "Please type 1 for \"first class\"\n");
        printf("%s", "Please type 2 for \"economy\"\n");
        int seatType = 0;
        scanf("%d", &seatType);

        if(1 == seatType){
            if(5 == firstClass){
                printf("%s", "First-class section is full."
                       " Would you like to travel in the economy section? (y/n)\n");
                scanf("%s", answer);
                if('y' ==  answer[0]){
                    ++economy;
                    seatsChart[economy] = 1;
                    printf("%s", "\nBoarding pass\n");
                    printf("%s%d", "Seat number: ", economy);
                    printf("%s", "\nEconomy\n");
                }
                else{
                    printf("%s", "\nNext flight leaves in 3 hours.\n");
                }
            }
            else{
                ++firstClass;
                seatsChart[firstClass] = 1;
                printf("%s", "\nBoarding pass\n");
                printf("%s%d", "Seat number: ", firstClass);
                printf("%s", "\nFirst class\n");
            }
        }
        else{
            if(10 == economy){
                printf("%s", "Economy section is full."
                       " Would you like to travel in the first-class section? (y/n)\n");
                scanf("%s", answer);
                if('y' ==  answer[0]){
                    ++firstClass;
                    seatsChart[firstClass] = 1;
                    printf("%s", "\nBoarding pass\n");
                    printf("%s%d", "Seat number: ", firstClass);
                    printf("%s", "\nFirst class\n");
                }
                else{
                    printf("%s", "\nNext flight leaves in 3 hours.\n");
                }
            }
            else{
                ++economy;
                seatsChart[economy] = 1;
                printf("%s", "\nBoarding pass\n");
                printf("%s%d", "Seat number: ", economy);
                printf("%s", "\nEconomy\n");
            }
        }
        puts("");
    }
}
