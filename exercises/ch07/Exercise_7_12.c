//Exercise 7.12
//Card Shuffling and Dealing: Dealing Poker Hands

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define SUITS 4
#define FACES 13
#define CARDS 52
#define HANDCARDS 5

// prototypes
void shuffle(int deck[][FACES]);
void deal(int deck[][FACES], int pokerHand[][HANDCARDS], const char *face[], const char *suit[]);
void aPair(int pokerHand[][HANDCARDS]);
void twoPairs(int pokerHand[][HANDCARDS]);
void threeOfAKind(int pokerHand[][HANDCARDS]);
void fourOfAKind(int pokerHand[][HANDCARDS]);
void flush(int pokerHand[][HANDCARDS]);
void straight(int pokerHand[][HANDCARDS]);

int main(void) {
   // initialize deck array
   int deck[SUITS][FACES] = {0};

   // a 2-by-5 array that represents the poker hand dealt
   // first row represents the faces
   // second row represents the suits
   int pokerHand[2][HANDCARDS] = {0};

   srand(time(NULL)); // seed random-number generator
   shuffle(deck); // shuffle the deck

   // initialize suit array
   const char *suit[SUITS] = {"Hearts", "Diamonds", "Clubs", "Spades"};

   // initialize face array
   const char *face[FACES] = {"Ace", "Deuce", "Three", "Four", "Five",
       "Six", "Seven", "Eight", "Nine", "Ten", "Jack", "Queen", "King"};

   deal(deck, pokerHand, face, suit); // deal the poker hand

   //Additional functions
   aPair(pokerHand); // determine if the hand contains a pair
   twoPairs(pokerHand); // determine if the hand contains two pairs
   threeOfAKind(pokerHand); // determine if the poker hand contains three of a kind
   fourOfAKind(pokerHand); // determine if the poker hand contains four of a kind
   flush(pokerHand); // determine if the poker hand contains a flush
   straight(pokerHand); // determine if the poker hand contains a straight
}

// shuffle cards in deck
void shuffle(int deck[][FACES]) {
   // for each of the cards, choose slot of deck randomly
   for (size_t card = 1; card <= CARDS; ++card) {
      size_t row = 0; // row number
      size_t column = 0; // column number

      // choose new random location until unoccupied slot found
      do {
         row = rand() % SUITS;
         column = rand() % FACES;
      } while(deck[row][column] != 0);

      deck[row][column] = card; // place card number in chosen slot
   }
}

// deal cards in deck
void deal(int deck[][FACES], int pokerHand[][HANDCARDS], const char *face[], const char *suit[]) {
   // deal each of the cards
   for (size_t card = 1; card <= HANDCARDS; ++card) {
      // loop through rows of deck
      for (size_t row = 0; row < SUITS; ++row) {
         // loop through columns of deck for current row
         for (size_t column = 0; column < FACES; ++column) {
            // if slot contains current card, display card
            if (deck[row][column] == card) {
               pokerHand[0][card - 1] = column; // face of the card
               pokerHand[1][card - 1] = row; // suit of the card
               printf("%5s of %-8s  ", face[column], suit[row]);
            }
         }
      }
   }
   puts("");
}

// determine if the poker hand contains a pair
void aPair(int pokerHand[][HANDCARDS]){
    int countPairs = 0; // counter of the number of pairs in the hand

    for(size_t card = 0; card < HANDCARDS - 1; ++card){
        // temp counter for counting the cards that are the same with the checking card
        int tempCount = 1;

        for(size_t i = card + 1; i < HANDCARDS; ++i){
            if(pokerHand[0][card] == pokerHand[0][i]){
                ++tempCount;
            }
        }
        if(tempCount > 2){
            return;
        }
        else if(2 == tempCount){
            ++countPairs;
        }
    }

    if(1 == countPairs){
        printf("%s", "\nThe hand contains a pair.\n");
    }
}

// determine if the poker hand contains two pairs
void twoPairs(int pokerHand[][HANDCARDS]){
    int countPairs = 0; // counter of the number of pairs in the hand

    for(size_t card = 0; card < HANDCARDS - 1; ++card){
        // temp counter for counting the cards that are the same with the checking card
        int tempCount = 1;

        for(size_t i = card + 1; i < HANDCARDS; ++i){
            if(pokerHand[0][card] == pokerHand[0][i]){
                ++tempCount;
            }
        }
        if(tempCount > 2){
            return;
        }
        else if(2 == tempCount){
            ++countPairs;
        }
    }

    if(2 == countPairs){
        printf("%s", "\nThe hand contains two pairs.\n");
    }
}

// determine if the poker hand contains three of a kind
void threeOfAKind(int pokerHand[][HANDCARDS]){
    // counter of the number of cards that are same with the checking card
    int countCards = 1;

    for(size_t card = 0; card < HANDCARDS - 2; ++card){
        for(size_t i = card + 1; i < HANDCARDS; ++i){
            if(pokerHand[0][card] == pokerHand[0][i]){
                ++countCards;
            }
        }
        if(countCards > 3){
            return;
        }
        else if(3 == countCards){
            printf("%s", "\nThe hand contains three of a kind.\n");
            break;
        }
        else{
            // reset the counter of cards that are the same with the checking card
            // in order to check the next card in the poker hand
            countCards = 1;
        }
    }
}

// determine if the poker hand contains four of a kind
void fourOfAKind(int pokerHand[][HANDCARDS]){
    // counter of the number of cards that are same with the checking card
    int countCards = 1;

    for(size_t card = 0; card < HANDCARDS - 3; ++card){
        for(size_t i = card + 1; i < HANDCARDS; ++i){
            if(pokerHand[0][card] == pokerHand[0][i]){
                ++countCards;
            }
        }
        if(4 == countCards){
            printf("%s", "\nThe hand contains four of a kind.\n");
            break;
        }
        else{
            // reset the counter of cards that are the same with the checking card
            // in order to check the next card in the poker hand
            countCards = 1;
        }
    }
}

// determine if the poker hand contains a flush
void flush(int pokerHand[][HANDCARDS]){
    int isFlush = 1;

    for(size_t card = 1; card <= HANDCARDS - 1; ++card){
        if(pokerHand[1][0] != pokerHand[1][card]){
            isFlush = 0;
            break;
        }
    }

    if(isFlush){
        printf("%s", "\nThe hand contains a flush.\n");
    }
}

// determine if the poker hand contains a straight
void straight(int pokerHand[][HANDCARDS]){
    void bubbleSort(int a[], int size);

    int isStraight = 1;

    bubbleSort(pokerHand[0], HANDCARDS);

    for(size_t card = 0; card <= HANDCARDS - 2; ++card){
        if( pokerHand[0][card + 1] - pokerHand[0][card] != 1 ){
            isStraight = 0;
            break;
        }
    }

    if(isStraight){
        printf("%s", "\nThe hand contains a straight.\n");
    }
}

void bubbleSort(int a[], int size){
   int madeSwaps = 1; //flag that checks if swap was made in a pass

   // improved bubble sort
   // loop to control number of passes
   for (int pass = 1; pass < size; ++pass) {
      if(0 == madeSwaps){
        break;
      }
      madeSwaps = 0;
      // loop to control number of comparisons per pass
      for (size_t i = 0; i < size - pass; ++i) {
         // compare adjacent elements and swap them if first
         // element is greater than second element
         if (a[i] > a[i + 1]) {
            int hold = a[i];
            a[i] = a[i + 1];
            a[i + 1] = hold;
            madeSwaps = 1;
         }
      }
   }
}
