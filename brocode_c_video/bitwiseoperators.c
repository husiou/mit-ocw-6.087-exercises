#include <stdio.h>

int main() {

    // & = and
    // | = or
    // ^ = xor
    // << = left shift
    // >> = right shift

    int x = 6; //00000110
    int y = 12;//00001100
    int z = 0; // 00000000

    z = x & y;
    printf("and = %d\n", z);
    // 00000100
    z = x | y;
    printf("or = %d\n", z);
    // 00001110
    z = x ^ y;
    printf("exclusive or = %d\n", z);
    // 00001010
    z = x << 1;
    printf("left = %d\n", z);
    // 00001100
    // left doubles
    z = y >> 2;
    printf("right = %d\n", z);
    // 00000011
    // right halves
    // if odd then truncate ex 3 >> 1 == 1
    return 0;
}