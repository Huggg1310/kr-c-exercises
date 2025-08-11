#include <stdio.h>
#include <string.h>

int strend(const char *s, const char *t) {
    size_t ls = strlen(s), lt = strlen(t);
    if (lt > ls) return 0;
    return strcmp(s + (ls - lt), t) == 0;
}

int main(void){
    printf("%d\n", strend("foobar", "bar"));  // 1
    printf("%d\n", strend("foobar", "baz"));  // 0
    return 0;
}
