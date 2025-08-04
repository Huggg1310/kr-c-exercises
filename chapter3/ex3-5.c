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

void itob(int n, char s[], int b) {
    int i = 0, sign = n;
    if (n < 0) n = -n;
    do {
        int d = n % b;
        s[i++] = (d > 9) ? (d - 10 + 'A') : (d + '0');
    } while ((n /= b) > 0);
    if (sign < 0) s[i++] = '-';
    s[i] = '\0';
    reverse(s);
}

int main() {
    char s[100];
    itob(255, s, 16);
    printf("%s\n", s);
    return 0;
}
