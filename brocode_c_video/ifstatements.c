#include <stdio.h>
#include <ctype.h>

int main() {
    // if statements
    printf("enter your age");

    int age;
    scanf("%d", &age);

    if(age >= 18) {
        printf("you're an adult");
    } else if (age < 18 && age >= 13){
        printf("sure");
    } else {
        printf("no");
    }

    // switch statements
    char grade;
    printf("\nenter your grade\n");
    scanf(" %c", &grade);

    switch(grade) {
        case 'A':
            printf("perfect\n");
            break;
        case 'B':
            printf("good\n");
            break;
        case 'C':
            printf("okay\n");
            break;
        case 'D':
            printf("not good\n");
            break;
        case 'F':
            printf("bad\n");
            break;
        default:
            printf("not a valid grade\n");
    }

    // temperature conversion
    char unit; // either f or c
    float temp;
    printf("enter your temp unit (f or c)");
    scanf("%c", &unit);

    if(unit == 'C') {
        printf("\n enter the temp in celcius");
        scanf("%f", &temp);
        temp = (temp * 9 / 5) + 32;
        printf("\n the tem pin Fahrenheit is %.1f", temp);
    } else if (unit == 'F') {
        printf("enter the temp in fahrenheit");
        scanf("%f", &temp);
        temp = ((temp - 32) * 5)/9;
        printf("\n the temp in ceclius is %.1f", temp);
    } else {
        printf("non valid");
    }
}