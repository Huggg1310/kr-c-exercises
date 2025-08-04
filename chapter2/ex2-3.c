#include <stdio.h>

int htoi(char s[]) {
    int i = 0;
    int n = 0;

    if (s[0] == '0' && (s[1] == 'x' || s[1] == 'X')) {
        i = 2;
    }

    while (s[i] != '\0') {
        int digit = 0;

        if (s[i] >= '0' && s[i] <= '9') {
            digit = s[i] - '0';
        } else if (s[i] >= 'a' && s[i] <= 'f') {
            digit = s[i] - 'a' + 10;
        } else if (s[i] >= 'A' && s[i] <= 'F') {
            digit = s[i] - 'A' + 10;
        } else {
            break;
        }

        n = n * 16 + digit;
        i++;
    }

    return n;
}

int main() {
    char hex[] = "0x1A3";
    printf("%d\n", htoi(hex));
    return 0;
}
