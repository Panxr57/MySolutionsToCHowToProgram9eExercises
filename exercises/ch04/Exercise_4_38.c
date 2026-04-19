//Exercise 4.38
//"The Twelve Days of Christmas" Song

#include<stdio.h>

int main(void){
    for (int i = 1; i <= 12; i++){
        printf("%s", "On the ");

        switch(i){
            case 1:
                printf("%s", "first");
                break;
            case 2:
                printf("%s", "second");
                break;
            case 3:
                printf("%s", "third");
                break;
            case 4:
                printf("%s", "fourth");
                break;
            case 5:
                printf("%s", "fifth");
                break;
            case 6:
                printf("%s", "sixth");
                break;
            case 7:
                printf("%s", "seventh");
                break;
            case 8:
                printf("%s", "eighth");
                break;
            case 9:
                printf("%s", "ninth");
                break;
            case 10:
                printf("%s", "tenth");
                break;
            case 11:
                printf("%s", "eleventh");
                break;
            case 12:
                printf("%s", "twelfth");
                break;
        }

        printf("%s", " day of Christmas,\n");
        printf("%s", "My true love sent to me\n");

        switch(i){
            case 12:
                printf("%s", "Twelve drummers drumming,\n");
            case 11:
                printf("%s", "Eleven pipers piping,\n");
            case 10:
                printf("%s", "Ten lords a-leaping,\n");
            case 9:
                printf("%s", "Nine ladies dancing,\n");
            case 8:
                printf("%s", "Eight maids a-milking,\n");
            case 7:
                printf("%s", "Seven swans a-swimming,\n");
            case 6:
                printf("%s", "Six geese a-laying,\n");
            case 5:
                printf("%s", "Five golden rings,\n");
            case 4:
                printf("%s", "Four calling birds,\n");
            case 3:
                printf("%s", "Three French hens,\n");
            case 2:
                printf("%s", "Two turtle doves, and \n");
            case 1:
                printf("%s", "a partridge in a pear tree\n\n");
        }
    }
}
