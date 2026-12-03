#include <stdio.h>
#include <ctype.h>

int main() {
    char questions[][100] = {
        "1. Who is the best nfl player",
        "2. who is the best wr",
        "3. Who is Darius Acuff"
    };

    char options[][100] = {
        "A. JSN", "B. Mahomes", "C. Allen", "D. Burrow",
        "A. Puka", "B. JSN", "C. Germie", "D. Shaheed",
        "A. PG", "B. ROY", "C. Ballhog", "D. Yaxel"
    };

    char answers[3] = {'A', 'B', 'C'};
    int numQuestions = sizeof(questions)/sizeof(questions[0]);

    char guess;
    int score;

    printf("Quiz\n");
    for(int i = 0; i < numQuestions; i++) {
        printf("%s\n", questions[i]);
        for(int j = (i * 4); j < (i * 4) + 4; j++) {
            printf("%s\n", options[j]);
        }

        printf("Guess:");
        scanf("%c", &guess);
        scanf("%c"); // clear \n from input buffer

        guess = toupper(guess); // make upper in case
        if(guess == answers[i]) {
            printf("Correct\n");
            score++;
        } else {
            printf("Wrong\n");
        }
    }
}