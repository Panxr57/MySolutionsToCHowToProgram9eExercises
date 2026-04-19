//Exercise 6.33
//Binary Search
//using recursive function to perform binary search

#include <stdio.h>
#define SIZE 15

// function prototypes
int binarySearch(const int b[], int key, size_t low, size_t high);
void printHeader(void);
void printRow(const int b[], size_t low, size_t mid, size_t high);

// function main begins program execution
int main(void) {
   int a[SIZE] = {0}; // create array a

   // create data
   for (size_t i = 0; i < SIZE; ++i) {
      a[i] = 2 * i;
   }

   printf("%s", "Enter a number between 0 and 28: ");
   int key = 0; // value to locate in array a
   scanf("%d", &key);

   printHeader();

   // search for key in array a
   int result = binarySearch(a, key, 0, SIZE - 1);

   // display results
   if (result != -1) {
      printf("\n%d found at subscript %d\n", key, result);
   }
   else {
      printf("\n%d not found\n", key);
   }
}

// function to perform binary search of an array
int binarySearch(const int b[], int key, size_t low, size_t high) {
   if(low <= high){
        size_t middle = (low + high) / 2;
        printRow(b, low, middle, high);
        if(key == b[middle]){
            return middle;
        }
        else{
            if(key < b[middle]){
                return binarySearch(b, key, low, --middle);
            }
            else{
                return binarySearch(b, key, ++middle, high);
            }
        }
   }
   else{
        return -1;
   }
}

// Print a header for the output
void printHeader(void) {
   puts("\nSubscripts:");

   // output column head
   for (int i = 0; i < SIZE; ++i) {
      printf("%3d ", i);
   }

   puts(""); // start new line of output

   // output line of - characters
   for (int i = 1; i <= 4 * SIZE; ++i) {
      printf("%s", "-");
   }

   puts(""); // start new line of output
}

// Print one row of output showing the current
// part of the array being processed.
void printRow(const int b[], size_t low, size_t mid, size_t high) {
   // loop through entire array
   for (size_t i = 0; i < SIZE; ++i) {
      // display spaces if outside current subarray range
      if (i < low || i > high) {
         printf("%s", "    ");
      }
      else if (i == mid) { // display middle element
         printf("%3d*", b[i]); // mark middle value
      }
      else { // display other elements in subarray
         printf("%3d ", b[i]);
      }
   }

   puts(""); // start new line of output
}
