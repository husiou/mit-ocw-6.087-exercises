#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    srand(time(0));
    // the modulus is max, not range, and the + is min
    int number1 = (rand() & 6) + 1;
    printf("%d", number1);
    return 0;
}