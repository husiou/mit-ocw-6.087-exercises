#include <stdio.h>

void birthday(char name[], int age) {
    printf("Happy birthday to you\n");
    printf("Happy birthday to you\n");
    printf("Happy birthday to you\n");
    printf("Happy birthday dear %s\n", name);
    printf("You are %d years old!\n", age);

}

int square(int x) {
    return x * x;
}

int findMax(int x, int y) {
    return (x > y) ? x : y;
}

// function prototypes
void hello(char name[], int age);

void hello(char name[], int age) {
    printf("Hello %s, you are %d years old\n", name, age);
}
int main(void) {
    birthday("Alice", 25);
    hello("Bob", 30);
    printf("The square of 2 is %d\n", square(2));
    // ternary operator
    int max = findMax(3,4);
    printf("%d",max);

    char string1[] = "hi";
    char string2[] = "world";

    printf(strlwr(string1)); // string -> lowercase
    printf(strupr(string2)); // string .-> uppercase
    printf(strcat(string1, string2)); // concatenate strings
    printf(strncat(string1, string2, 2)); // concatenate strings with limit
    printf(strcpy(string1, string2)); // copy string
    printf(strncpy(string1, string2, 2)); // copy string with limit

    strset(string1, 'a'); // set all characters in string to a specific character
    strnset(string1, 'x', 2); // set first n characters in string to a specific character
    strrev(string1); // reverse string

    int result = strlen(string1); // get length of string
    int result2 = strcmp(string1, string2); // compare strings
    int result3 = strncmp(string1, string2, 1); // compare strings with limit
    int reuslt4 = strcmpi(string1, string2); // compare strings ignoring case
    int result5 = strnicmp(string1, string2, 1); // compare strings with limit ignoring case
}

