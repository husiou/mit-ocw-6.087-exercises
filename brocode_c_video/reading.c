#include <stdio.h>

int main() {
    FILE *pf = fopen("test.txt", "r");

    // buffer holdsone line of file oneline at time
    char buffer[255];

    if(pf == NULL) {
        printf("unble to open file\n");
    }

    while(fgets(buffer, 255, pf) != NULL) {
        printf("%s", buffer);
    }
    fclose(pf);
    return 0;
}