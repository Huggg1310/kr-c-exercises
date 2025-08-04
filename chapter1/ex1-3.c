#include <stdio.h>

int main() {
    float celsius;

    printf("C  |  F\n");
    for (celsius = 0; celsius <= 100; celsius += 10) {
        printf("%3.0f | %6.1f\n", celsius, (celsius * 9 / 5) + 32);
    }

    return 0;
}
