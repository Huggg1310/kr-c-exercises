#include <stdio.h>

unsigned rightrot(unsigned x, int n) {
    int word_size = sizeof(x) * 8;
    return (x >> n) | (x << (word_size - n));
}

int main() {
    unsigned result = rightrot(0b10000001, 1);
    printf("%u\n", result);
    return 0;
}
