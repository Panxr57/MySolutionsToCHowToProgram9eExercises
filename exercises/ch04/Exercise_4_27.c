//Exercise 4.27
//Pythagorean Triples

#include<stdio.h>

int main(void){
    for(int side1 = 1; side1 <= 500; side1++){
        for(int side2 = 1; side2 <= 500; side2++){
            for(int hypotenuse = 1; hypotenuse <= 500; hypotenuse++){
                if(hypotenuse * hypotenuse == side1 * side1 + side2 * side2){
                    printf("Hypotenuse = %d, side1 = %d, side2 = %d is a Pythagorean triple.\n", hypotenuse, side1, side2);
                }
            }
        }
    }
}
