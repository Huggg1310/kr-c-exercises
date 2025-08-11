#include <stdio.h>

void my_strcat(char *s, const char *t) {
    while (*s) s++;
    while ((*s++ = *t++)) ;
}

int main(void) {
    char a[100] = "hello ";
    my_strcat(a, "world");
    puts(a);
    return 0;
}
