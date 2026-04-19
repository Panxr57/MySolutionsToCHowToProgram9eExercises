//Exercise 4.35
//break statement alternative

#include<stdio.h>

int main(void) {
   int x = 1; // declared here so it can be used after loop

   // loop 10 times
   for (; x <= 10 && x != 5; ++x) {
      // if x is 5, terminate loop

      printf("%d ", x);
   }

   printf("\nBroke out of loop at x == %d\n", x);
}
