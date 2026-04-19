//Exercise 5.38
//Visualizing recursion
//Modify the factorial function to print its local variable
//and recursive call parameter

#include <stdio.h>

unsigned long long int factorial(int number);

int main(void) {
   // calculate factorial(i) and display result
   for (int i = 0; i <= 21; ++i) {
      printf("%d!\n", i);
      printf("%d! = %llu\n", i, factorial(i));
      puts("");
      puts("");
   }
}

// recursive definition of function factorial
unsigned long long int factorial(int number) {
   static counter = 0;
   int i = 4;
   if (number <= 1) { // base case
      counter += 4;
      while(i < counter){
        printf("%s", " ");
        i++;
      }
      printf("%d\n", 1);
      counter = 0;
      return 1;
   }
   else { // recursive step
      counter += 4;
      while(i < counter){
        printf("%s", " ");
        i++;
      }
      printf("%d * %d!\n", number, number-1);
      return (number * factorial(number - 1));
   }
}
