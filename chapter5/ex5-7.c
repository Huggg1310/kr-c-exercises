#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAXLINES 5000
#define MAXLEN   1000

char *lineptr[MAXLINES];

int my_getline(char *s, int lim){
    int c, i = 0;
    while (i < lim-1 && (c = getchar()) != EOF && c != '\n') s[i++] = (char)c;
    if (c == '\n') s[i++] = (char)c;
    s[i] = '\0';
    return i;
}

int readlines(char *lineptr[], int maxlines){
    int nlines = 0, len;
    char *p, line[MAXLEN];
    while ((len = my_getline(line, MAXLEN)) > 0){
        p = malloc((size_t)len + 1);
        if (!p || nlines >= maxlines) return -1;
        strcpy(p, line);
        lineptr[nlines++] = p;
    }
    return nlines;
}

void writelines(char *lineptr[], int nlines){
    for (int i = 0; i < nlines; ++i) fputs(lineptr[i], stdout);
}

int pstrcmp(const void *a, const void *b){
    const char * const *pa = a;
    const char * const *pb = b;
    return strcmp(*pa, *pb);
}

int main(void){
    int n = readlines(lineptr, MAXLINES);
    if (n < 0){ fprintf(stderr, "input too big\n"); return 1; }
    qsort(lineptr, (size_t)n, sizeof(char*), pstrcmp);
    writelines(lineptr, n);
    for (int i = 0; i < n; ++i) free(lineptr[i]);
    return 0;
}
