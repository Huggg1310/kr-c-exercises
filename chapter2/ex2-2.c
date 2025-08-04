#include <stdio.h>

int main() {
    int i = 10;
    while (i >= 0) {
        printf("%d\n", i);
        i = i - 1;
    }

    for (i = 10; i >= 0; i = i - 1) {
        printf("%d\n", i);
    }

    return 0;
}
