//Exercise 6.31
//Palindromes
//Recursive function that determines if a string
//stored in an array is a palindrome

#include<stdio.h>

int testPalindrome(int start, int end, char str[]);

int main(void){
    char inputString[] = "a man a plan a canal panama";

    int size = 0;
    while(inputString[size] != '\0'){
        size++;
    }

    int start = 0;
    int end = size - 1;

    if(testPalindrome(start, end, inputString)){
        printf("\"%s\"%s", inputString, " is a palindrome\n");
    }
    else{
        printf("\"%s\"%s", inputString, " is not a palindrome\n");
    }

}

int testPalindrome(int start, int end, char str[]){
    if(start <= end){
        while(' ' == str[start]){
            start++;
        }

        while(' ' == str[end]){
            end--;
        }

        if(str[start] == str[end]){
            return testPalindrome(++start, --end, str);
        }
        else{
            return 0;
        }
    }
    else{
        return 1;
    }
}
