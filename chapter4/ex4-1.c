#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>

#define MAXVAL 100
double val[MAXVAL];
int sp = 0;

void push(double f) {
    if (sp < MAXVAL) val[sp++] = f;
}

double pop(void) {
    return sp > 0 ? val[--sp] : 0.0;
}

int main() {
    char input[100];
    while (scanf("%s", input) != EOF) {
        if (strcmp(input, "+") == 0) push(pop() + pop());
        else if (strcmp(input, "*") == 0) push(pop() * pop());
        else if (strcmp(input, "-") == 0) {
            double op2 = pop();
            push(pop() - op2);
        } else if (strcmp(input, "/") == 0) {
            double op2 = pop();
            if (op2 != 0.0) push(pop() / op2);
        } else if (strcmp(input, "sin") == 0) push(sin(pop()));
        else if (strcmp(input, "exp") == 0) push(exp(pop()));
        else if (strcmp(input, "pow") == 0) {
            double op2 = pop();
            push(pow(pop(), op2));
        } else push(atof(input));
    }
    printf("%.8g\n", pop());
    return 0;
}
