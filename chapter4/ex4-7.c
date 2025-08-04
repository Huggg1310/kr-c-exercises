#include <stdio.h>

#define MAXVARS 26
double vars[MAXVARS];

int main() {
    vars['A' - 'A'] = 3.14;
    printf("A = %.2f\n", vars[0]);
    return 0;
}
