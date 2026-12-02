#include <stdio.h>
#include <math.h>

int main(void) {
    double A = sqrt(9);
    double B = pow(2,4);
    int C = round(3.14);
    int D = ceil(3.14);
    int E = floor(3.99);
    double F = fabs(-1);
    double G = log(3);
    double H = sin(45);

    printf("sqrt of 9 is: %f\n", A);
    printf("2 to the power of 4 is %f\n", B);
    printf("round of pi is %d\n", C);
    printf("ceil of pi is %d\n", D);
    printf("floor of 3.99 is %d\n", E);
    printf("abs val of -1 is %f\n", F);
    printf("log of 3 is %f\n", G);
    printf("sin of 45 is %f\n", H);

    // circle circumfrence
    const double PI = 3.14159; // const cant be changed
    int radius;
    double circumfrence;

    printf("\nRadius of circle:");
    scanf("%d", &radius);

    circumfrence = 2 * PI * radius;
    printf("circumfrence is %f\n", circumfrence);

    double X;
    double Y;
    double Z;

    printf("one side of your triangle:");
    scanf("%lf", &X);

    printf("another side of your triangle:");
    scanf("%lf",&Y);

    Z = sqrt(X*X + Y*Y);
    printf("your hypotenuse is: %f", Z);
}