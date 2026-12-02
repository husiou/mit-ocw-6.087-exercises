#include<stdio.h>
#include<limits.h>
#include<float.h>

int main(void) {
    printf("Char: %zu (%d to %d)\n", sizeof(char), CHAR_MIN, CHAR_MAX);
    printf("Unsigned Char: %zu (0 to %u)\n", sizeof(unsigned char), UCHAR_MAX);
    printf("Short: %zu (%d to %d)\n", sizeof(short), SHRT_MIN, SHRT_MAX);
    printf("Int: %zu (%d to %d)\n", sizeof(int), INT_MIN, INT_MAX);
    printf("Unsigned Int: %zu (0 to %u)\n", sizeof(unsigned int), UINT_MAX);
    printf("Unsigned Long: %zu (0 to %lu)\n", sizeof(unsigned long), ULONG_MAX);
    printf("Float: %zu (%e to %e)\n", sizeof(float), -FLT_MAX, FLT_MAX);
}