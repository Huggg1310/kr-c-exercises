#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define HASHSIZE 101

typedef struct nlist {
    struct nlist *next;
    char *name;
    char *defn;
} NList;

static NList *hashtab[HASHSIZE];

unsigned hash(const char *s){
    unsigned hashval;
    for (hashval = 0; *s != '\0'; s++) hashval = *s + 31 * hashval;
    return hashval % HASHSIZE;
}

NList *lookup(const char *s){
    NList *np;
    for (np = hashtab[hash(s)]; np != NULL; np = np->next)
        if (strcmp(s, np->name) == 0) return np;
    return NULL;
}

char *my_strdup(const char *s){
    size_t n = strlen(s) + 1;
    char *p = (char*)malloc(n);
    if (p) memcpy(p, s, n);
    return p;
}

NList *install(const char *name, const char *defn){
    NList *np;
    unsigned hashval;
    if ((np = lookup(name)) == NULL){
        np = (NList*) malloc(sizeof(*np));
        if (np == NULL || (np->name = my_strdup(name)) == NULL) return NULL;
        hashval = hash(name);
        np->next = hashtab[hashval];
        hashtab[hashval] = np;
    } else {
        free((void*)np->defn);
    }
    if ((np->defn = my_strdup(defn)) == NULL) return NULL;
    return np;
}

void undef_key(const char *name){
    unsigned h = hash(name);
    NList *prev = NULL, *np = hashtab[h];
    while (np){
        if (strcmp(name, np->name) == 0){
            if (prev) prev->next = np->next;
            else hashtab[h] = np->next;
            free(np->name);
            free(np->defn);
            free(np);
            return;
        }
        prev = np;
        np = np->next;
    }
}

int main(void){
    install("PI", "3.14159");
    install("E", "2.71828");
    NList *p = lookup("PI");
    if (p) printf("PI=%s\n", p->defn);
    undef_key("PI");
    printf("PI after undef: %s\n", lookup("PI") ? "exists" : "not found");
    return 0;
}
