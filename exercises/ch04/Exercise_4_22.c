//Exercise 4.22
//Average Grade
//Modify the program of Fig. 4.5 so that it calculates
//the average grade for the class

#include <stdio.h>

int main(void) {
   int aCount = 0;
   int bCount = 0;
   int cCount = 0;
   int dCount = 0;
   int fCount = 0;

   puts("Enter the letter grades.");
   puts("Enter the EOF character to end input.");
   int grade = 0; // one grade

   // loop until user types end-of-file key sequence
   while ((grade = getchar()) != EOF) {

      // determine which grade was input
      switch (grade) { // switch nested in while
         case 'A': // grade was uppercase A
         case 'a': // or lowercase a
            ++aCount;
            break; // necessary to exit switch
         case 'B': // grade was uppercase B
         case 'b': // or lowercase b
            ++bCount;
            break;
         case 'C': // grade was uppercase C
         case 'c': // or lowercase c
            ++cCount;
            break;
         case 'D': // grade was uppercase D
         case 'd': // or lowercase d
            ++dCount;
            break;
         case 'F': // grade was uppercase F
         case 'f': // or lowercase f
            ++fCount;
            break;
         case '\n': // ignore newlines,
         case '\t': // tabs,
         case ' ': // and spaces in input
            break;
         default: // catch all other characters
            printf("%s", "Incorrect letter grade entered.");
            puts(" Enter a new grade.");
            break; // optional; will exit switch anyway
      } // end switch
   } // end while

   // output summary of results
   puts("\nTotals for each letter grade are:");
   printf("A: %d\n", aCount);
   printf("B: %d\n", bCount);
   printf("C: %d\n", cCount);
   printf("D: %d\n", dCount);
   printf("F: %d\n", fCount);
   puts("");

   int sum = 0; //total sum of all grade counts multiplied by their respective weights
   int count = 0; //total number of students
   double avg = 0; //average grade of the class

    //suppose that A has weight 4, B has weight 3, C has 2, D has 1 and F has 0

   sum = aCount * 4 + bCount * 3 + cCount * 2 + dCount * 1 ;
   count = aCount + bCount + cCount + dCount + fCount ;

   if(count > 0){
    avg = (double) sum / count;

    int roundedAvg = (int) avg; //round the average so that it can be associated with a grade letter

    if(avg - roundedAvg >= 0.5){
        roundedAvg++;
    }

    switch(roundedAvg){
        case 4:
            puts("The average grade of the class is A.");
            break;
        case 3:
            puts("The average grade of the class is B.");
            break;
        case 2:
            puts("The average grade of the class is C.");
            break;
        case 1:
            puts("The average grade of the class is D.");
            break;
        case 0:
            puts("The average grade of the class is F.");
            break;
    }
   }
   else{
    puts("No values were entered.");
   }

}
