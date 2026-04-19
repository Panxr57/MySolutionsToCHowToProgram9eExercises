//Exercise 5.47
//Craps Game Modification
//Modifies the craps program of Fig 5.7 to allow wagering

#include<stdio.h>
#include<stdlib.h>
#include<time.h>

enum Status {CONTINUE, WON, LOST}; // constants represent game status

int rollDice(void); // rollDice function prototype

enum Status crapsGame(enum Status); // craps Game function prototype

int main(void) {
    enum Status gameStatus = CONTINUE; // may be CONTINUE, WON, or LOST

    double bankBalance = 1000;
    double wager = 0;

    while(bankBalance > 0){
        printf("%s", "Enter a wager: ");
        scanf("%lf", &wager);

        while(wager > bankBalance){
            printf("%s", "Wager can't be greater than your bank balance.\n");
            printf("%s", "Enter a wager: ");
            scanf("%lf", &wager);
        }

        gameStatus = crapsGame(CONTINUE);

        if(WON == gameStatus){
            bankBalance += wager;
            printf("%s%.2lf\n", "Your new bank balance is ", bankBalance);
        }
        else if(LOST == gameStatus){
            bankBalance -= wager;
            printf("%s%.2lf\n", "Your new bank balance is ", bankBalance);
        }

        if(0 == bankBalance){
            printf("%s\n", "Sorry. You busted!");
        }
        else if(bankBalance < 100){
            printf("%s\n", "Oh, you're going for broke, huh?");
        }
        else if(800 < bankBalance && bankBalance < 1200){
            printf("%s\n", "Aw cmon, take a chance!");
        }
        else if(bankBalance > 1500){
            printf("%s\n", "You 're up big. Now's the time to cash in your chips!");
        }
        puts("");
    }
}

// play a game of craps
enum Status crapsGame(enum Status gameStatus){
   srand(time(NULL)); // randomize based on current time

   int myPoint = 0; // player must make this point to win

   int sum = rollDice(); // first roll of the dice

   // determine game status based on sum of dice
   switch(sum) {
      // win on first roll
      case 7: // 7 is a winner
      case 11: // 11 is a winner
         gameStatus = WON;
         break;
      // lose on first roll
      case 2: // 2 is a loser
      case 3: // 3 is a loser
      case 12: // 12 is a loser
         gameStatus = LOST;
         break;
      // remember point
      default:
         gameStatus = CONTINUE; // player should keep rolling
         myPoint = sum; // remember the point
         printf("Point is %d\n", myPoint);
         break; // optional
   }

   // while game not complete
   while (CONTINUE == gameStatus) { // player should keep rolling
      sum = rollDice(); // roll dice again

      // determine game status
      if (sum == myPoint) { // win by making point
         gameStatus = WON;
      }
      else if (7 == sum) { // lose by rolling 7
         gameStatus = LOST;
      }
   }

   // display won or lost message
   if (WON == gameStatus) { // did player win?
      puts("Player wins");
   }
   else { // player lost
      puts("Player loses");
   }
   return gameStatus;
}


// roll dice, calculate sum and display results
int rollDice(void) {
   int die1 = 1 + (rand() % 6); // pick random die1 value
   int die2 = 1 + (rand() % 6); // pick random die2 value

   // display results of this roll
   printf("Player rolled %d + %d = %d\n", die1, die2, die1 + die2);
   return die1 + die2; // return sum of dice
}
