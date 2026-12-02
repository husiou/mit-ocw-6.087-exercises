#include <stdio.h>

int main() {
    char operator;
    double num1;
    double num2;
    double result;

    printf("\nEnter an operator: +, -, *, /");
    scanf("%c", &operator);

    printf("\nEnter your number");
    scanf("%lf", &num1);

    printf("\nEnter your second number");
    scanf("%lf", &num2);

    switch(operator) {
        case '+':
            result = num1 + num2;
            break;
        case '-':
            result = num1 - num2;
            break;
        case '*':
            result = num1 * num2;
            break;
        case '/':
            result = num1/num2;
            break;
        default:
            printf("%c is an invalid operator", operator);
    }
    printf("Result: %.2lf", result);
}