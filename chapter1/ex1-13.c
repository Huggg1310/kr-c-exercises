#include <stdio.h>
#define MAXLEN 10
int main() {
    int c, i, nc = 0, len[MAXLEN];
    for (i = 0; i < MAXLEN; ++i)
        len[i] = 0;
    while ((c = getchar()) != EOF) {
        if (c == ' ' || c == '\n' || c == '\t') {
            if (nc > 0 && nc < MAXLEN)
                ++len[nc];
            nc = 0;
        } else {
            ++nc;
        }
    }
    for (i = 1; i < MAXLEN; ++i) {
        printf("%2d: ", i);
        while (len[i]-- > 0)
            putchar('*');
        putchar('\n');
    }
    return 0;
}
