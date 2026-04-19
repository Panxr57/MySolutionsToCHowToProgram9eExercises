//Exercise 4.9
//Sum a Sequence of Integers
//The first integer read specifies the number of values to be entered.
//Then the next input values are summed and the result is printed

int main(void){
    printf("%s", "Enter the number of values you want to sum: ");
    int numberOfValues = 0;
    scanf("%d", &numberOfValues);

    int sum = 0;

    while(numberOfValues > 0){
        printf("%d values remaining to be entered. Enter value: ", numberOfValues);
        int value = 0;
        scanf("%d", &value);

        sum += value;

        numberOfValues--;
    }

    printf("The sum of the values you entered is %d.", sum);
}
