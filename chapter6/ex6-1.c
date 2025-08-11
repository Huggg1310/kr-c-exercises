#include <stdio.h>
#include <ctype.h>
#include <string.h>

int getword(char *word, int lim){
    int c;
    char *w = word;
    while (isspace(c = getchar())) ;
    if (c != EOF) *w++ = (char)c;
    if (!isalpha(c) && c != '_' ) {
        *w = '\0';
        return c;
    }
    for ( ; --lim > 0; w++){
        c = getchar();
        if (!isalnum(c) && c != '_'){ ungetc(c, stdin); break; }
        *w = (char)c;
    }
    *w = '\0';
    return word[0];
}

int main(void){
    char w[128];
    while (getword(w, 128) != EOF){
        if (isalpha((unsigned char)w[0]) || w[0] == '_')
            printf("id: %s\n", w);
    }
    return 0;
}
