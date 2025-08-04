#include <stdio.h>
#define MAXLINE 1000
int getline2(char line[], int maxline) {
    int c, i;
    for (i = 0; i < maxline - 1 && (c = getchar()) != EOF && c != '\n'; ++i)
        line[i] = c;
    if (c == '\n') {
        line[i] = c;
        ++i;
    }
    line[i] = '\0';
    return i;
}
void reverse(char s[]) {
    int i = 0, j;
    while (s[i] != '\0' && s[i] != '\n') ++i;
    j = i - 1;
    int k = 0;
    char temp;
    while (k < j) {
        temp = s[k];
        s[k] = s[j];
        s[j] = temp;
        ++k;
        --j;
    }
}
int main() {
    char line[MAXLINE];
    while (getline2(line, MAXLINE) > 0) {
        reverse(line);
        printf("%s", line);
    }
    return 0;
}
