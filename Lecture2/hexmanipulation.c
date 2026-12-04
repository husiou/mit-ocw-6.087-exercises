#include <stdio.h>

int main(void) {
    int val = 0xCAFE;
    //a.
    int count = 0;
    int k1 = 0xE & 1;
    int k2 = 0xE & 2;
    int k3 = 0xE & 4;
    int k4 = 0xE & 8;
    
    if(k1 == 1) {
        count++;
    }
    if(k2 == 2) {
        count++;
    }
    if(k3 == 4) {
        count++;
    }
    if(k4 == 8) {
        count++;
    }
    

    if(count >= 3) {
        printf("3 of last 4 bits are on");
    }
    //b.
    int original = val;
    int temp = 0xCA;
    val = (original << 8) + temp;

    //c.
    int tmp = 0xCAF;
    val = (original << 12) + tmp;

    
}