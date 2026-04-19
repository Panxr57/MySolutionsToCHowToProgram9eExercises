//Exercise 7.24
//Arrays of Functions Pointers
#include <stdio.h>
#define STUDENTS 3
#define EXAMS 4

// function prototypes
void minimum(const int grades[][EXAMS], size_t pupils, size_t tests);
void maximum(const int grades[][EXAMS], size_t pupils, size_t tests);
void average(const int grades[][EXAMS], size_t pupils, size_t tests);
void printArray(const int grades[][EXAMS], size_t pupils, size_t tests);

// function main begins program execution
int main(void) {
   // initialize student grades for three students (rows)
   int studentGrades[STUDENTS][EXAMS] =
      {{77, 68, 86, 73},
       {96, 87, 89, 78},
       {70, 90, 86, 81}};

   void (*processGrades[4])(const int, size_t, size_t) = {printArray, minimum, maximum, average};

   int choice = 0;
   printf("%s", "Enter a choice:\n");
   printf("%s", "  0  Print the array of grades\n");
   printf("%s", "  1  Find the minimum grade\n");
   printf("%s", "  2  Find the maximum grade\n");
   printf("%s", "  3  Print the average on all tests for each student\n");
   printf("%s", "  4  End program\n");
   scanf("%d", &choice);

   while(0 <= choice && choice <= 3){
        (*processGrades[choice])(studentGrades, STUDENTS, EXAMS);

        printf("%s", "Enter a choice:\n");
        printf("%s", "  0  Print the array of grades\n");
        printf("%s", "  1  Find the minimum grade\n");
        printf("%s", "  2  Find the maximum grade\n");
        printf("%s", "  3  Print the average on all tests for each student\n");
        printf("%s", "  4  End program\n");
        scanf("%d", &choice);
   }

   printf("%s", "\nProgram execution completed\n");

   return 0;
}

// Find the minimum grade
void minimum(const int grades[][EXAMS], size_t pupils, size_t tests) {
   int lowGrade = 100; // initialize to highest possible grade

   // loop through rows of grades
   for (size_t row = 0; row < pupils; ++row) {
      // loop through columns of grades
      for (size_t column = 0; column < tests; ++column) {
         if (grades[row][column] < lowGrade) {
            lowGrade = grades[row][column];
         }
      }
   }
   printf("\nLowest grade: %d\n\n", lowGrade);
   return;
}

// Find the maximum grade
void maximum(const int grades[][EXAMS], size_t pupils, size_t tests) {
   int highGrade = 0; // initialize to lowest possible grade

   // loop through rows of grades
   for (size_t row = 0; row < pupils; ++row) {
      // loop through columns of grades
      for (size_t column = 0; column < tests; ++column) {
         if (grades[row][column] > highGrade) {
            highGrade = grades[row][column];
         }
      }
   }
   printf("\nHighest grade: %d\n\n", highGrade);
   return;
}

// Determine the average grade for a particular student
void average(const int grades[][EXAMS], size_t pupils, size_t tests) {
   int total = 0; // sum of test grades
    puts("");
   for(size_t student = 0; student < pupils; ++student){
        total = 0;
        // total all grades for one student
        for (size_t test = 0; test < tests; ++test) {
            total += grades[student][test];
        }
        printf("The average grade of student %zu is %.2f\n", student, (double) total / tests);
   }
   puts("");
   return;
}

// Print the array
void printArray(const int grades[][EXAMS], size_t pupils, size_t tests) {
   puts("The array is:");
   // output column heads
   printf("%s", "                 [0]  [1]  [2]  [3]");

   // output grades in tabular format
   for (size_t row = 0; row < pupils; ++row) {
      // output label for row
      printf("\nstudentGrades[%zu] ", row);

      // output grades for one student
      for (size_t column = 0; column < tests; ++column) {
         printf("%-5d", grades[row][column]);
      }
   }
   printf("%s", "\n\n");
}
