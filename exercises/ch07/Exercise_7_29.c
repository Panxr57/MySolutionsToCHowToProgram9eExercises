//Exercise 7.29
//A Computer Simulator
//Simpletron

#include<stdio.h>

//SML instruction's operation code
#define READ 10
#define WRITE 11
#define LOAD 20
#define STORE 21
#define ADD 30
#define SUBTRACT 31
#define DIVIDE 32
#define MULTIPLY 33
#define BRANCH 40
#define BRANCHNEG 41
#define BRANCHZERO 42
#define HALT 43

#define MEMORYSIZE 100

void load(int memory[]);
void execute(int memory[], int *accumulatorPtr, int *instructionCounterPtr, int *operationCodePtr, int *operandPtr, int *instructionRegisterPtr);
void dump(int accumulator, int instructionCounter, int instructionRegister, int operationCode, int operand, int memory[], size_t size);

int main(void){

    printf("***          Welcome to Simpletron            ***\n"
           "***                                           ***\n"
           "*** Please enter your program one instruction ***\n"
           "*** (or data word) at a time. I will type the ***\n"
           "*** location number and a question mark (?).  ***\n"
           "*** You then type the word for that location. ***\n"
           "*** Type the sentinel -99999 to stop entering ***\n"
           "*** your program.                             ***\n"
           "\n");

    int memory[MEMORYSIZE] = {0};
    int accumulator = 0;
    int instructionCounter = 0; // the number of the memory location
    int operationCode = 0; // the operation currently being performed (the instruction word's left two digits)
    int operand = 0; // the number of the memory location on which the current instruction operates (the instruction word's right two digits)
    int instructionRegister = 0;


    // load program to memory
    load(memory);

    // execute the SML program loaded in memory
    execute(memory, &accumulator, &instructionCounter, &operationCode, &operand, &instructionRegister);

    // computer dump
    dump(accumulator, instructionCounter, instructionRegister, operationCode, operand, memory, MEMORYSIZE);

    return 0;
}

void load(int memory[]){
    int location = 0;
    int word = 0;

    while(word != -99999){
        printf("%02d ? ", location);
        scanf("%d", &word);
        while(word < -9999 || word > 9999){
            if(-99999 == word){
                break;
            }
            printf("Number out of range.\n"
                   "Enter a number in the range -9999 to +9999 or -99999 to end loading the program.\n");

            printf("%02d ? ", location);
            scanf("%d", &word);
        }
        memory[location] = word;
        ++location;
    }


    printf("*** Program loading completed ***\n"
           "*** Program execution begins  ***\n"
           "\n");

    return 0;
}

void execute(int memory[], int *accumulatorPtr, int *instructionCounterPtr, int *operationCodePtr, int *operandPtr, int *instructionRegisterPtr){
    *instructionRegisterPtr = memory[*instructionCounterPtr];
    int programEnd = 0;

    while(0 == programEnd){

        *operationCodePtr = *instructionRegisterPtr / 100;
        *operandPtr = *instructionRegisterPtr % 100;

        switch(*operationCodePtr){
            case READ:
                printf("%s", "? ");
                scanf("%d", &memory[*operandPtr]);
                ++(*instructionCounterPtr);
                break;
            case WRITE:
                printf("%d\n", memory[*operandPtr]);
                ++(*instructionCounterPtr);
                break;
            case LOAD:
                *accumulatorPtr = memory[*operandPtr];
                ++(*instructionCounterPtr);
                break;
            case STORE:
                memory[*operandPtr] = *accumulatorPtr;
                ++(*instructionCounterPtr);
                break;
            case ADD:
                *accumulatorPtr += memory[*operandPtr];
                ++(*instructionCounterPtr);
                break;
            case SUBTRACT:
                *accumulatorPtr -= memory[*operandPtr];
                ++(*instructionCounterPtr);
                break;
            case DIVIDE:
                *accumulatorPtr = memory[*operandPtr] / *accumulatorPtr;
                ++(*instructionCounterPtr);
                break;
            case MULTIPLY:
                *accumulatorPtr *= memory[*operandPtr];
                ++(*instructionCounterPtr);
                break;
            case BRANCH:
                *instructionCounterPtr = *operandPtr;
                break;
            case BRANCHNEG:
                if(*accumulatorPtr < 0){
                    *instructionCounterPtr = *operandPtr;
                }
                else{
                    ++(*instructionCounterPtr);
                }
                break;
            case BRANCHZERO:
                if(*accumulatorPtr == 0){
                    *instructionCounterPtr = *operandPtr;
                }
                else{
                    ++(*instructionCounterPtr);
                }
                break;
            case HALT:
                printf("%s", "*** Simpletron execution terminated ***\n");
                programEnd = 1;
                break;
        }

        *instructionRegisterPtr = memory[*instructionCounterPtr];
    }
}

void dump(int accumulator, int instructionCounter, int instructionRegister, int operationCode, int operand, int memory[], size_t size){
    puts("");
    printf("%s", "REGISTERS:\n");
    printf("accumulator               %+05d\n", accumulator);
    printf("instructionCounter           %02d\n", instructionCounter);
    printf("instructionRegister       %+05d\n", instructionRegister);
    printf("operationCode                %02d\n", operationCode);
    printf("operand                      %02d\n\n", operand);

    printf("%s", "MEMORY:\n");
    printf("  ");
    for(int i = 0; i < 10; i++){
        printf("%7d", i);
    }
    puts("");

    for(int i = 0; i < MEMORYSIZE; i+=10){
        printf("%2d", i);
        for(int j = i; j < i + 10; j++){
            if(-99999 == memory[j]){
                printf(" %+06d", memory[j]);
            }
            else{
                printf("  %+05d", memory[j]);
            }
        }
        puts("");
    }

    return 0;
}
