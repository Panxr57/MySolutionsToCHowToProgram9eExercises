//Exercise 7.19
//Correct the errors in the followin program segments

#include<stdio.h>

int main(void){
    // a)
    /* int *number;
       printf("%d\n", *number);*/
    //the pointer that is dereferenced is unitialized

    //correct a)
    //int x = 5;
    //int *number = &x;
    //printf("%d\n", *number);

    // b)
    /* float *realPtr;
       long *integerPtr;
       integerPtr = realPtr;*/
    //issues a warning because they are different types of pointers

    // c)
    /* int *x, y;
       x=y;*/
    //error because of assigning int to *int

    //correct c)
    //int *x;
    //int *y;
    //x = y;

    //d)
    /* char s[] = "this is a character array";
       int count;
       for(; *s != '\0'; ++s){
           printf("%c", *s);
       }*/
    //error cannot increment an array name because it is like a constant pointer

    //correct d)
    //char s[] = "this is a character array";
    //for(int count = 0; s[count] != '\0'; ++count){
    //    printf("%c", s[count]);
    //}

    // e)
    /* short *numPtr, result;
       void *genericPtr = numPtr;
       result = *genericPtr + 7;*/
    //error cannot dereference a NULL pointer

    //correct e)
    short *numPtr, result;
    short temp = 1;
    numPtr = &temp;
    short *genericPtr = numPtr;
    result = *genericPtr + 7;

    // f)
    /* float x = 19.34;
       float xPtr = &x;
       printf("%f\n", xPtr);*/
    //error assigning an address to a float

    //correct f)
    float x = 19.34;
    float *xPtr = &x;
    printf("%f\n", *xPtr);

    // g)
    /* char *s;
       printf("%s\n", s);*/
    //runtime error char * is uninitialized.

    //correct g)
    char *s = "Just a string";
    printf("%s\n", s);
}
