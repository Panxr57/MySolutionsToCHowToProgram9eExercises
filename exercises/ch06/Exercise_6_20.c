//Exercise 6.20
//Craps Game Statistics

#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define SIZE 14
#define GAMES 1000000

enum Status {CONTINUE, WON, LOST}; // constants represent game status

int rollDice(void); // rollDice function prototype

void crapsGame(int gamesWon[], int gamesLost[]); // craps Game function prototype


int main(void) {
    srand(time(NULL)); // randomize based on current time

    int gamesWon[SIZE] = {0}; //each element of the array corresponds to the number of rolls
    int gamesLost[SIZE] = {0};//each element of the array corresponds to the number of rolls

    for(int i = 0; i < GAMES; ++i){
        crapsGame(gamesWon, gamesLost);
    }

    //print data in tabular format and perform calculations
    int totalWon = 0;
    double totalRolls = 0;

    printf("%s      ", "Roll ");
    for(size_t i = 1; i < 13; ++i){
        printf("%8d", i);
    }
    printf("%10s", "over 12");
    puts("");

    printf("%s ", "Games Won ");
    for(size_t i = 1; i <= 13; ++i){
        printf("%8d", gamesWon[i]);
        totalWon += gamesWon[i];
        totalRolls += gamesWon[i] * i;
    }
    puts("");

    printf("%s ", "Games Lost");
    for(size_t i = 1; i <= 13; ++i){
        printf("%8d", gamesLost[i]);
        totalRolls += gamesLost[i] * i;
    }
    puts("");
    puts("");

    printf("The chances of winning at craps are %.2f%%\n", (double) totalWon / GAMES);
    puts("");

    printf("The average length of a game of craps is %.2f rolls\n", totalRolls / GAMES);
}

// play a game of craps
void crapsGame(int gamesWon[], int gamesLost[]){

   int myPoint = 0; // player must make this point to win
   enum Status gameStatus = CONTINUE; // may be CONTINUE, WON, or LOST
   int sum = rollDice(); // first roll of the dice
   int numberOfRolls = 1;//The dice was rolled!

   // determine game status based on sum of dice
   switch(sum) {
      // win on first roll
      case 7: // 7 is a winner
      case 11: // 11 is a winner
         gameStatus = WON;
         ++gamesWon[numberOfRolls];
         break;
      // lose on first roll
      case 2: // 2 is a loser
      case 3: // 3 is a loser
      case 12: // 12 is a loser
         gameStatus = LOST;
         ++gamesLost[numberOfRolls];
         break;
      // remember point
      default:
         gameStatus = CONTINUE; // player should keep rolling
         myPoint = sum; // remember the point
         //printf("Point is %d\n", myPoint);
         break; // optional
   }

   // while game not complete
   while (CONTINUE == gameStatus) { // player should keep rolling
      sum = rollDice(); // roll dice again
      if(numberOfRolls < 13){//all rolls after twentieth are stored in the same array index
         ++numberOfRolls; //The dice was rolled!
      }

      // determine game status
      if (sum == myPoint) { // win by making point
         gameStatus = WON;
         ++gamesWon[numberOfRolls];
      }
      else if (7 == sum) { // lose by rolling 7
         gameStatus = LOST;
         ++gamesLost[numberOfRolls];
      }
   }

   // display won or lost message
   /*if (WON == gameStatus) { // did player win?
      puts("Player wins");
   }
   else { // player lost
      puts("Player loses");
   }*/
   return;
}

// roll dice, calculate sum and display results
int rollDice(void) {
   int die1 = 1 + (rand() % 6); // pick random die1 value
   int die2 = 1 + (rand() % 6); // pick random die2 value

   // display results of this roll
   //printf("Player rolled %d + %d = %d\n", die1, die2, die1 + die2);
   return die1 + die2; // return sum of dice
}
