#include <stdio.h>
#include <ctype.h>
#include <limits.h>

int getch(void);
void ungetch(int);
int getint(int *pn);

#define BUFSIZE 100
char buf[BUFSIZE];
int bufp = 0;

int getch(void) { return (bufp > 0) ? buf[--bufp] : getchar(); }
void ungetch(int c) { if (bufp < BUFSIZE) buf[bufp++] = c; }

int getint(int *pn) {
    int c, sign;
    while (isspace(c = getch())) /* skip white space */ ;
    if (!isdigit(c) && c != EOF && c != '+' && c != '-') {
        ungetch(c);  /* not a number */
        return 0;
    }
    sign = (c == '-') ? -1 : 1;
    if (c == '+' || c == '-') {
        int d = getch();
        if (!isdigit(d)) {       /* handle lone + or - */
            ungetch(d);
            ungetch(c);
            return 0;
        }
        c = d;
    }
    for (*pn = 0; isdigit(c); c = getch())
        *pn = 10 * (*pn) + (c - '0');
    *pn *= sign;
    if (c != EOF) ungetch(c);
    return c;
}

int main(void) {
    int x, rc;
    while ((rc = getint(&x)) != EOF) {
        if (rc) printf("%d\n", x);
        else {
            int ch = getch();
            if (ch == EOF) break;
            printf("not a number: '%c'\n", ch);
        }
    }
    return 0;
}
