#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

int main() {
    char s[100];
    double op1, op2;
    while (scanf("%s", s) != EOF) {
        switch (s[0]) {
            case '+': printf("%.2f\n", atof(s)); break;
            case '*': printf("%.2f\n", atof(s)); break;
            default: printf("%.2f\n", atof(s)); break;
        }
    }
    return 0;
}
