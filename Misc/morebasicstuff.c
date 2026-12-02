#include<stdio.h>

int main(void) {
    // %.1 decimal places
    // %1 min field width
    // %- = left align

    float item1 = 5.75;
    printf("Item 1: $%.1f\n", item1);


    // const = fixedvalue that cannot be assigned to another value
    const float PI = 3.14;

    printf("PI: %f\n", PI);

    // integer division
    int x = 5;
    int y = 2;

    // casts to float to avoid integer division
    float z = x / (float)y;

    printf("z: %f\n", z);

    // mod gives remainder
    printf("mod: %d\n", x % y);

    printf("x - 1 is: %d\n", x--);

    // augmented assignment operators
    x += 5; // x = x+5
}