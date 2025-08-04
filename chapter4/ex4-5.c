#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main() {
    double a = 5.7, b = 2.0;
    printf("%.2f\n", fmod(a, b));
    char *str = "1.23e2";
    double val = atof(str);
    printf("%.2f\n", val);
    return 0;
}
