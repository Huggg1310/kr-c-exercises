#include <stdio.h>

char *my_strncpy(char *s, const char *t, size_t n){
    size_t i = 0;
    for (; i < n && t[i] != '\0'; ++i) s[i] = t[i];
    for (; i < n; ++i) s[i] = '\0';
    return s;
}

char *my_strncat(char *s, const char *t, size_t n){
    char *p = s;
    while (*p) p++;
    size_t i = 0;
    for (; i < n && t[i] != '\0'; ++i) *p++ = t[i];
    *p = '\0';
    return s;
}

int my_strncmp(const char *s, const char *t, size_t n){
    for (size_t i = 0; i < n; ++i){
        unsigned char a = s[i], b = t[i];
        if (a != b || a == '\0' || b == '\0') return a - b;
    }
    return 0;
}

int main(void){
    char a[20] = "hello";
    char b[20] = "abc";
    my_strncat(a, " world", 3);
    puts(a); // "hello wo"
    char c[20];
    my_strncpy(c, "xyz", 5);
    printf("c='%s'\n", c);
    printf("cmp=%d\n", my_strncmp("abc", "abd", 2)); // 0
    return 0;
}
