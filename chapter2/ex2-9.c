#include <stdio.h>

int bitcount(unsigned x) {
    int count = 0;
    while (x != 0) {
        x = x & (x - 1);
        count++;
    }
    return count;
}

int main() {
    unsigned x = 15;
    printf("%d\n", bitcount(x));
    return 0;
}
