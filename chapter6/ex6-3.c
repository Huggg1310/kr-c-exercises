#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

typedef struct llist { int line; struct llist *next; } LList;
typedef struct tnode {
    char *word;
    LList *lines;
    struct tnode *left, *right;
} TNode;

TNode *talloc(void){ return (TNode*)malloc(sizeof(TNode)); }
LList *lalloc(int ln){ LList *p = (LList*)malloc(sizeof(LList)); p->line=ln; p->next=NULL; return p; }

char *my_strdup(const char *s){
    size_t n = strlen(s) + 1; char *p = (char*)malloc(n); if (p) memcpy(p, s, n); return p;
}

TNode *addtree(TNode *p, const char *w, int lineno){
    int cond;
    if (p == NULL){
        p = talloc();
        p->word = my_strdup(w);
        p->lines = lalloc(lineno);
        p->left = p->right = NULL;
    } else if ((cond = strcmp(w, p->word)) == 0) {
        LList *q = p->lines;
        if (q->line != lineno){ /* avoid duplicates in a row */
            while (q->next && q->next->line != lineno) q = q->next;
            if (!q->next) q->next = lalloc(lineno);
        }
    } else if (cond < 0) p->left = addtree(p->left, w, lineno);
    else p->right = addtree(p->right, w, lineno);
    return p;
}

void treeprint(TNode *p){
    if (!p) return;
    treeprint(p->left);
    printf("%s: ", p->word);
    for (LList *q = p->lines; q; q = q->next){
        printf("%d", q->line);
        if (q->next) printf(", ");
    }
    putchar('\n');
    treeprint(p->right);
}

int getword(char *word, int lim){
    int c;
    char *w = word;
    while (isspace(c = getchar())) ;
    if (c != EOF) *w++ = (char)c;
    if (!isalpha(c)) { *w = '\0'; return c; }
    for ( ; --lim > 0; w++){
        c = getchar();
        if (!isalnum(c)){ ungetc(c, stdin); break; }
        *w = (char)c;
    }
    *w = '\0';
    return word[0];
}

int isnoise(const char *w){
    static const char *noise[] = {
        "the","and","a","an","to","of","in","on","for","with","is","it","that","by","as","at","be", NULL
    };
    for (int i = 0; noise[i]; ++i) if (strcmp(w, noise[i]) == 0) return 1;
    return 0;
}

int main(void){
    char w[128];
    TNode *root = NULL;
    int lineno = 1, c;
    while ((c = getchar()) != EOF){
        if (c == '\n') lineno++;
        ungetc(c, stdin);
        if (getword(w, 128) == EOF) break;
        if (isalpha((unsigned char)w[0]) && !isnoise(w))
            root = addtree(root, w, lineno);
    }
    treeprint(root);
    return 0;
}
