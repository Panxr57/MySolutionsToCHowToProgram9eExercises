//Exercise 5.30
//Quality Points for Student's Grades

#include<stdio.h>

int toQualityPoints(int);

int main(void){
    printf("%s", "Input student's average: ");
    int grade = 0;
    scanf("%d", &grade);

    printf("The student got %d quality points.\n", toQualityPoints(grade));
}

int toQualityPoints(int grade){
    if(90 <= grade && grade <= 100){
        return 4;
    }
    else if(80 <= grade && grade <= 89){
        return 3;
    }
    else if(70 <= grade && grade <= 79){
        return 2;
    }
    else if(60 <= grade && grade <= 69){
        return 1;
    }
    else{
        return 0;
    }
}
