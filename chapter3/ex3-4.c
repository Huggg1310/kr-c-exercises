#include <stdio.h>

void reverse(char s[]) {
    int i = 0, j = 0;
    while (s[j]) j++;
    j--;
    while (i < j) {
        char tmp = s[i];
        s[i] = s[j];
        s[j] = tmp;
        i++;
        j--;
    }
}

void itoa(int n, char s[]) {
    int i = 0, sign = n;
    if (n < 0) n = -n;
    do {
        s[i++] = n % 10 + '0';
    } while ((n /= 10) > 0);
    if (sign < 0) s[i++] = '-';
    s[i] = '\0';
    reverse(s);
}

int main() {
    char s[100];
    itoa(-123, s);
    printf("%s\n", s);
    return 0;
}
