//Exercise 7.16
//Card Shuffling and Dealing Modification: High-Performance Shuffle
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define SUITS 4
#define FACES 13
#define CARDS 52

// prototypes
void initializeDeck(int deck[][FACES]);
void printArray(int deck[][FACES]);
void shuffle(int deck[][FACES]);
void deal(int deck[][FACES], const char *face[], const char *suit[]);

int main(void) {
   // initialize deck array
   int deck[SUITS][FACES] = {0};

   initializeDeck(deck);
   printArray(deck);

   srand(time(NULL)); // seed random-number generator
   // shuffle the deck three times for a better shuffle
   for(size_t i = 0; i < 3; ++i){
       shuffle(deck); // shuffle the deck
   }
   printArray(deck);

   // initialize suit array
   const char *suit[SUITS] = {"Hearts", "Diamonds", "Clubs", "Spades"};

   // initialize face array
   const char *face[FACES] = {"Ace", "Deuce", "Three", "Four", "Five",
       "Six", "Seven", "Eight", "Nine", "Ten", "Jack", "Queen", "King"};

   deal(deck, face, suit); // deal the deck
}

void initializeDeck(int deck[][FACES]){
    int card = 1;
    for(size_t i = 0; i < SUITS; ++i){
        for(size_t j = 0; j < FACES; ++j){
            deck[i][j] = card;
            ++card;
        }
    }
    return;
}

void printArray(int deck[][FACES]){
    for(size_t i = 0; i < SUITS; ++i){
        for(size_t j = 0; j < FACES; ++j){
            printf("%4d", deck[i][j]);
        }
        puts("");
    }
    puts("");
    return;
}

// shuffle cards in deck
void shuffle(int deck[][FACES]) {
   size_t row = 0; // row number
   size_t column = 0; // column number
   // for each of the cards, choose a random deck card and replace it with it
   for(size_t i = 0; i < SUITS; ++i){
        for(size_t j = 0; j < FACES; ++j){
            //get a random array row and column
            row = rand() % SUITS;
            column = rand() % FACES;

            //swap the array elements
            int hold = deck[i][j];
            deck[i][j] = deck[row][column];
            deck[row][column] = hold;
        }
    }
    return;
}

// deal cards in deck
void deal(int deck[][FACES], const char *face[], const char *suit[]) {
    int cardFound = 0; // flag used to stop the search of the array when the desired card is found

   // deal each of the cards
   for (size_t card = 1; card <= CARDS; ++card) {
      cardFound = 0;
      // loop through rows of deck
      for (size_t row = 0; (row < SUITS) && (1 != cardFound); ++row) {
         // loop through columns of deck for current row
         for (size_t column = 0; (column < FACES) && (1 != cardFound); ++column) {
            // if slot contains current card, display card
            if (deck[row][column] == card) {
               printf("%5s of %-8s  %c", face[column], suit[row],
                  card % 4 == 0 ? '\n' : '\0'); // 2-column format
               cardFound = 1;
            }
         }
      }
   }
}
