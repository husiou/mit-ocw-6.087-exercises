#include <stdio.h>
#include <stdbool.h>

int main() {
    bool A = true;
    bool B = false;
    bool C = true;

    printf("A is %d\n", A);
    printf("B is %d\n", B);
    printf("C is %d\n", C);

    if(A && C){
        printf("A and C are true\n");
    } else if (A || B) {
        printf("A or B is true\n");
    } else if (!( A&& B)) {
        printf("A and B are not true\n");
    } else {
        printf("none of the above\n");
    }
}