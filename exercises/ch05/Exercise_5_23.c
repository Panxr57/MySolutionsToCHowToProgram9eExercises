//Exercise 5.23
//Time in Seconds
//Calculate the amount of time in seconds
//between two times both of which are within
//one 12-hour cycle of the clock

#include<stdio.h>
#include<stdlib.h>

int timeInSeconds(int, int , int);

int main(void){
    printf("%s", "Enter hours, minutes and secnods of the first time: ");
    int hours = 0;
    int minutes = 0;
    int seconds = 0;
    scanf("%d%d%d", &hours, &minutes, &seconds);
    int time1 = timeInSeconds(hours, minutes, seconds);

    printf("%s", "Enter hours, minutes and secnods of the second time: ");
    scanf("%d%d%d", &hours, &minutes, &seconds);
    int time2 = timeInSeconds(hours, minutes, seconds);

    printf("The amount of time between the two times is %d seconds\n", abs(time1 - time2));

}

int timeInSeconds(int hours, int minutes, int seconds){
    return hours * 60 * 60 + minutes * 60 + seconds;
}
