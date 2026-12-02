// struct is kinda like a class but no methods, just members of something

#include <stdio.h>

struct Player {
    char name[12];
    int score;
};

int main(void) {
    struct Player player1;
    struct Player player2;

    strcpy(player1.name, "Alice");
    player1.score = 100;

    strcpy(player2.name, "Bob");
    player2.score = 200;

    printf("Your name is %s", player1.name);
    printf("Your score is %d", player1.score);
    printf("Your name is %s", player2.name);
    printf("Your score is %d", player2.score);

}