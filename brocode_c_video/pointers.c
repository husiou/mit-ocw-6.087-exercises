#include <stdio.h>

void printAge(int *pAge) {
    printf("You are %d years old\n", *pAge);
}

int main(void) {
    int age = 21;
    int *pAge = NULL;
    pAge = &age;

    // * indireciton operator
    printf("address of age: %p", &age);
    printf("Address of pAge: %p\n", pAge);

    printf("value of age %d\n", age);
    printf("value at stored address: %d\n", *pAge); // dereferencing
}