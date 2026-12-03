#include <stdio.h>

int main() {
    char a = 'X';
    char b = 'Y';
    char c = 'Z';

    printf("%p\n", (void *)&a);
    printf("%p\n", (void *)&b);
    printf("%p\n", (void *)&c);
    
    // short - int - double - 2 4 8 byte respectively
    // memory address is the address in memory
    return 0;
}