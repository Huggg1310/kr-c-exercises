#include <stdio.h>

void expand(char s1[], char s2[]) {
    int i = 0, j = 0;
    while (s1[i]) {
        if (s1[i + 1] == '-' && s1[i + 2] >= s1[i]) {
            char start = s1[i];
            char end = s1[i + 2];
            for (char c = start; c <= end; c++) {
                s2[j++] = c;
            }
            i += 3;
        } else {
            s2[j++] = s1[i++];
        }
    }
    s2[j] = '\0';
}

int main() {
    char s2[100];
    expan
