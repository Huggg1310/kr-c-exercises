#include <stdio.h>
#include <ctype.h>
#include <string.h>

int my_getline(char *s, int lim){
    char *p = s;
    int c;
    while (--lim > 0 && (c = getchar()) != EOF && c != '\n') *p++ = c;
    if (c == '\n') *p++ = c;
    *p = '\0';
    return (int)(p - s);
}

int my_atoi(const char *s){
    int sign = 1, n = 0;
    while (isspace((unsigned char)*s)) s++;
    if (*s == '-' || *s == '+') sign = (*s++ == '-') ? -1 : 1;
    while (isdigit((unsigned char)*s)) n = 10*n + (*s++ - '0');
    return sign*n;
}

void my_reverse(char *s){
    char *e = s + strlen(s) - 1;
    while (s < e){ char tmp = *s; *s++ = *e; *e-- = tmp; }
}

void my_itoa(int n, char *s){
    unsigned int un = (n < 0) ? - (unsigned int)n : (unsigned int)n;
    char *p = s;
    do { *p++ = (char)('0' + (un % 10)); un /= 10; } while (un);
    if (n < 0) *p++ = '-';
    *p = '\0';
    my_reverse(s);
}

int my_strindex(const char *s, const char *t){
    const char *p, *q;
    for (int i = 0; s[i] != '\0'; ++i){
        p = s + i; q = t;
        while (*q && *p == *q){ p++; q++; }
        if (*q == '\0') return i;
    }
    return -1;
}

int main(void){
    char buf[100];
    my_itoa(-12345, buf);
    printf("itoa: %s\n", buf);
    printf("atoi: %d\n", my_atoi("-42"));
    printf("strindex: %d\n", my_strindex("hello world", "wor"));
    return 0;
}
