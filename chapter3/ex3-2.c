#include <stdio.h>

void escape(char s[], char t[]) {
    int i = 0, j = 0;
    while (t[i]) {
        if (t[i] == '\n') {
            s[j++] = '\\';
            s[j++] = 'n';
        } else if (t[i] == '\t') {
            s[j++] = '\\';
            s[j++] = 't';
        } else {
            s[j++] = t[i];
        }
        i++;
    }
    s[j] = '\0';
}

void unescape(char s[], char t[]) {
    int i = 0, j = 0;
    while (t[i]) {
        if (t[i] == '\\') {
            i++;
            if (t[i] == 'n') s[j++] = '\n';
            else if (t[i] == 't') s[j++] = '\t';
            else s[j++] = t[i];
        } else {
            s[j++] = t[i];
        }
        i++;
