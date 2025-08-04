#include <stdio.h>

unsigned invert(unsigned x, int p, int n) {
    unsigned mask = ((1 << n) - 1) << (p + 1 - n);
    return x ^ mask;
}

int main() {
    unsigned result = invert(0b11111111, 4, 3);
    printf("%u\n", result);
    return 0;
}
