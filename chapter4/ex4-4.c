#include <stdio.h>

#define MAX 100
double stack[MAX];
int sp = 0;

void push(double f) { if (sp < MAX) stack[sp++] = f; }
double pop(void) { return (sp > 0) ? stack[--sp] : 0.0; }
double peek(void) { return (sp > 0) ? stack[sp - 1] : 0.0; }
void duplicate(void) { if (sp > 0 && sp < MAX) stack[sp] = stack[sp - 1], sp++; }
void swap(void) {
    if (sp >= 2) {
        double t = stack[sp - 1];
        stack[sp - 1] = stack[sp - 2];
        stack[sp - 2] = t;
    }
}

int main() {
    push(10);
    push(20);
    swap();
    printf("%.2f\n", pop());
    printf("%.2f\n", pop());
    return 0;
}
