#include<stdio.h>

int main(void) {
    
    // escape char n for new line
    printf("Hi\n");

    // \t for tab
    printf("H\ti");
    // return 0 means success, 1 is non success

    int x;
    x = 123;
    int y = 321;
    float gpa = 3.5;
    char grade = 'A';
    char names[] = {'a', 'b', 'c'};

    printf("Hello %s \n", names);
    printf("You are %d years old\n", x);
    printf("your average grade is %c", grade);
    printf("\nyour gpa is %f", gpa);

    // float has 4 bytes, double has 8


    // %c displays char, %d displays int, %f displays float, %lf displays double
    char f = 100;
    printf(" f is %c", f);

    short int h = 32768;
    // overflow
    printf("h is %d", h);

    // unsigned effectively doubles pos range
    // %d for signed integer, %u for unsigned integer

    unsigned short int i = 65535;
    printf("i is %u", i);

    long long int l = 9223372036854775807;
    printf("l is %lld", l);
}