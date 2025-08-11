#include <stdio.h>
#include <ctype.h>

int getch(void);
void ungetch(int);
int getfloat(double *pn);

#define BUFSIZE 100
char buf[BUFSIZE];
int bufp = 0;

int getch(void) { return (bufp > 0) ? buf[--bufp] : getchar(); }
void ungetch(int c) { if (bufp < BUFSIZE) buf[bufp++] = c; }

int getfloat(double *pn) {
    int c, sign;
    double power = 1.0;
    while (isspace(c = getch())) ;
    if (!isdigit(c) && c != EOF && c != '+' && c != '-' && c != '.') {
        ungetch(c);
        return 0;
    }
    sign = (c == '-') ? -1 : 1;
    if (c == '+' || c == '-') {
        int d = getch();
        if (!isdigit(d) && d != '.') { ungetch(d); ungetch(c); return 0; }
        c = d;
    }
    for (*pn = 0.0; isdigit(c); c = getch()) *pn = 10.0 * (*pn) + (c - '0');
    if (c == '.') {
        c = getch();
        for (; isdigit(c); c = getch()) { *pn = 10.0 * (*pn) + (c - '0'); power *= 10.0; }
    }
    *pn = sign * (*pn / power);
    if (c != EOF) ungetch(c);
    return c;
}

int main(void){
    double v;
    while (getfloat(&v) != EOF) printf("%.6g\n", v);
    return 0;
}
