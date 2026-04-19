//Exercise 4.10
//Average a Sequence of Integers.
//Input values until the sentinel value 9999 is entered
//and calculate their average

int main(void){
    printf("%s", "Enter value (9999 to end): ");
    int value = 0;
    scanf("%d", &value);

    int counter = 0;
    int sum = 0;

    while (value != 9999){
        sum += value;
        counter++;

        printf("%s", "Enter value (9999 to end): ");
        scanf("%d", &value);

    }

    if(counter != 0){
        double avg = 0;
        avg = (double) sum / counter;
        printf("The average of the values you entered is %.2lf\n", avg);
    }else{
        printf("%s", "No values were entered.\n");
    }
}
