//Exercise 4.30
//Replacing switch with if...else
//Replacing with a series of if statements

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


      if (grade == 'A' || grade == 'a'){
        ++aCount;
        continue;
      }

      if(grade == 'B' || grade == 'b'){
        ++bCount;
        continue;
      }

      if(grade == 'C' || grade == 'c'){
        ++cCount;
        continue;
      }

      if(grade == 'D' || grade == 'd'){
        ++dCount;
        continue;
      }

      if(grade == 'F' || grade == 'f'){
        ++fCount;
        continue;
      }

      if(grade == '\n' || grade == '\t' || grade == ' '){
        continue;
      }

      printf("%s", "Incorrect letter grade entered.");
      puts(" Enter a new grade.");

   } // end while

   // output summary of results
   puts("\nTotals for each letter grade are:");
   printf("A: %d\n", aCount);
   printf("B: %d\n", bCount);
   printf("C: %d\n", cCount);
   printf("D: %d\n", dCount);
   printf("F: %d\n", fCount);
}
