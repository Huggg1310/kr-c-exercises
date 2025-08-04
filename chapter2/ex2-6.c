#include <stdio.h>

unsigned setbits(unsigned x, int p, int n, unsigned y) {
    unsigned mask = ((1 << n) - 1) << (p + 1 - n);
    x = x & ~mask;
    y = (y & ((1 << n) - 1)) << (p + 1 - n);
    return x | y;
}

int main() {
    unsigned result = setbits(0b11111111, 5, 3, 0b00000000);
    printf("%u\n", result);
    return 0;
}

