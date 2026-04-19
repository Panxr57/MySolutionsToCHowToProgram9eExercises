//Exercise 6.11
//Bubble Sort
//Modify Bubble Sort algorithm to make it more efficient

#include <stdio.h>
#define SIZE 10

int main(void) {
   int a[SIZE] = {2, 6, 4, 8, 10, 12, 89, 68, 45, 37};

   puts("Data items in original order");

   // output original array
   for (size_t i = 0; i < SIZE; ++i) {
      printf("%4d", a[i]);
   }

   int madeSwaps = 1; //flag that checks if swap was made in a pass

   // improved bubble sort
   // loop to control number of passes
   for (int pass = 1; pass < SIZE; ++pass) {
      if(0 == madeSwaps){
        break;
      }
      madeSwaps = 0;
      // loop to control number of comparisons per pass
      for (size_t i = 0; i < SIZE - pass; ++i) {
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

   puts("\nData items in ascending order");

   // output sorted array
   for (size_t i = 0; i < SIZE; ++i) {
      printf("%4d", a[i]);
   }

   puts("");
}
