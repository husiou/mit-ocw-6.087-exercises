#include <stdio.h>

int main(void) {
    // for loop
    for(int i = 0; i < 10; i++) {
        printf("%d\n", i);
    }
    // while loop
    int k = 0;
    while(k < 10) {
        printf("k is %d\n", k);
        k++;
    }
    // do while loop
    int j = 0;
    do {
        printf("j is %d\n", j);
        j++;
    } while (j < 5);

    // loop with input
    int sum = 0;
    int num = 0;
    while(num < 5) {
        printf("Enter a num above 0:");
        scanf("%d", &num);
        if(num > 0) {
            sum += num;
        }
    }

    // while checks first, do while always runs once and does before check

    int row;
    int col;
    char symbol;

    printf("Enter a number of rows:");
    scanf("%d", &row);
    printf("Enter a number of columns:");
    scanf("%d", &col);
    printf("Enter a symbol:");
    scanf(" %c", &symbol);

    for(int r = 0; r < row; r++) {
        for(int c = 0; c < col; c++) {
            printf("%c", symbol);
        }
        printf("\n");
    }

    //continue and break statements
    // continue skips the current iteration of the loop and goes to the next iteration
    // break exits the loop completely
    for(int i = 0; i < 10; i++) {
        if(i == 8) {
            break;
        }
        printf("%d\n", i);
    }

}