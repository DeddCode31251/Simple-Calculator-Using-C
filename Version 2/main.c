#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

int main(int argc, char *argv[]) {
    if (argc < 4) {
        printf("Usage: %s <num1> <operator> <num2>\n", argv[0]);
        return 1;
    }

    float valueOne = atof(argv[1]);   // convert string to float
    char operator = argv[2][0];       // take first char of operator string
    float valueTwo = atof(argv[3]);   // convert string to float
    float result;

    switch (operator) {
        case '-':
            result = valueOne - valueTwo;
            break;
        case '+':
            result = valueOne + valueTwo;
            break;
        case '*':
            result = valueOne * valueTwo;
            break;
        case '/':
            result = valueOne / valueTwo;
            break;
        case '^':
            result = pow(valueOne, valueTwo);
            break;
        default:
            fprintf(stderr, "Unknown operator: %c\n", operator);
            return 1;
    }

    printf("%.6f %c %.6f = %.6f\n", valueOne, operator, valueTwo, result);
    return 0;
}