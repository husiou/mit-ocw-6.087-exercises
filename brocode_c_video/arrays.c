#include <stdio.h>

int main(void){
    double prices[] = {1.5, 2.5, 3.0, 4.7};
    printf("lf", prices[1]);

    for(int i = 0; i < sizeof(prices) / sizeof(prices[0]); i++) {
        printf("$.2lf\n", prices[i]);
    }

    int numbers[3][3] = {
        {1,2,3},
        {4,5,6},
        {7,8,9}
    };

    for(int i = 0; i < sizeof(numbers)/ sizeof(numbers[0]); i++) {
        for(int j = 0; j < sizeof(numbers[0])/sizeof(numbers[0][0]); j++) {
            printf("%d ", numbers[i][j]);
        }
        printf("\n");
    }

    char cars[][3] = {"Bob", "Alice", "John"};
    for(int i = 0; i < sizeof(cars)/sizeof(cars[0]); i++) {
        printf("%s\n", cars[i]);
    }

    char X = 'y';
    char Y = 'N';

    char temp = X;
    X = Y;
    Y = temp;

    // OR

    strcpy(temp, X);
    strcpy(X, Y);
    strcpy(Y, temp);
}