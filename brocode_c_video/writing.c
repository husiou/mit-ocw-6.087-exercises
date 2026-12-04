#include <stdio.h>

int main() {
    FILE *pf = fopen("test.txt", "w");
    fprintf(pf, "Bob");
    fclose(pf);

    if(remove("test.txt") == 0) {
        printf("deleted success");
    } else {
        printf("not deleted");
    }
}