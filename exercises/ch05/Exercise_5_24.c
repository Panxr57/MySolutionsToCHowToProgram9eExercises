//Exercise 5.24
//Temperature Conversions
//Celsius and Fahrenheit equivalents

#include<stdio.h>

int toCelsius(int);
int toFahrenheit(int);

int main(void){

    printf("%s", "Celsius    Fahrenheit  |  Fahrenheit    Celsius\n");

    for(int i = 32; i <= 212; i++){
        if(i-32 <= 100){
            printf("%3d%12d        |%6d%12d\n", i-32, toFahrenheit(i-32), i, toCelsius(i));
        }
        else{
            printf("%30d%12d\n", i, toCelsius(i));
        }
    }

}

int toFahrenheit(int celsius){
    return celsius * 1.8 + 32;
}

int toCelsius(int fahrenheit){
    return (fahrenheit - 32) / 1.8;
}
