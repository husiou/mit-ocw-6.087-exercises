#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    const int MIN = 1;
    const int MAX = 100;
    int guess;
    int guesses = 0;
    int answer;

    srand(time(0));
    answer = (rand() %MAX) + MIN;

    do {
        printf("Enter a guess:");
        scanf("%d", &guess);
        if(guess > answer) {
            printf("too high\n");
        } else if (guess < answer) {
            printf("too low\n");
        } else {
            printf("correct!\n");
            printf("the answer is%d and you took %d tries", answer, guesses);
        }
        guesses++;
    } while(guess != answer);
}