#include <stdio.h>
int main() {
    int c, nl, nb, nt;
    nl = nb = nt = 0;
    while ((c = getchar()) != EOF) {
        if (c == '\n') ++nl;
        else if (c == ' ') ++nb;
        else if (c == '\t') ++nt;
    }
    printf("lines: %d\nblanks: %d\ntabs: %d\n", nl, nb, nt);
    return 0;
}
