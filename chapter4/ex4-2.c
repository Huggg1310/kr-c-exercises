#include <stdio.h>
#include <ctype.h>

int getop(char s[]) {
    int c;
    static int last = 0;
    if (last) {
        c = last;
        last = 0;
    } else {
        c = getchar();
    }
    while ((s[0] = c) == ' ' || c == '\t') c = getchar();
    s[1] = '\0';
    if (!isdigit(c) && c != '.') return c;
    int i = 0;
    if (isdigit(c)) while (isdigit(s[++i] = c = getchar()));
    if (c == '.') while (isdigit(s[++i] = c = getchar()));
    s[i] = '\0';
    if (c != EOF) last = c;
    return '0';
}

int main() {
    char s[100];
    while (getop(s) != EOF) printf("Token: %s\n", s);
    return 0;
}
