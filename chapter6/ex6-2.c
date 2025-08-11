#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

typedef struct tnode {
    char *word;
    int count;
    struct tnode *left, *right;
} TNode;

TNode *talloc(void){
    return (TNode*)malloc(sizeof(TNode));
}

char *my_strdup(const char *s){
    size_t n = strlen(s) + 1;
    char *p = (char*)malloc(n);
    if (p) memcpy(p, s, n);
    return p;
}

TNode *addtree(TNode *p, const char *w){
    int cond;
    if (p == NULL){
        p = talloc();
        p->word = my_strdup(w);
        p->count = 1;
        p->left = p->right = NULL;
    } else if ((cond = strcmp(w, p->word)) == 0) p->count++;
    else if (cond < 0) p->left = addtree(p->left, w);
    else p->right = addtree(p->right, w);
    return p;
}

void treeprint(TNode *p){
    if (p != NULL){
        treeprint(p->left);
        printf("%4d %s\n", p->count, p->word);
        treeprint(p->right);
    }
}

int getword(char *word, int lim){
    int c;
    char *w = word;
    while (isspace(c = getchar())) ;
    if (c != EOF) *w++ = (char)c;
    if (!isalpha(c) && c != '_') { *w = '\0'; return c; }
    for (; --lim > 0; w++){
        c = getchar();
        if (!isalnum(c) && c != '_'){ ungetc(c, stdin); break; }
        *w = (char)c;
    }
    *w = '\0';
    return word[0];
}

int main(void){
    TNode *root = NULL;
    char w[128];
    while (getword(w, 128) != EOF){
        if (isalpha((unsigned char)w[0]) || w[0] == '_')
            root = addtree(root, w);
    }
    treeprint(root);
    return 0;
}
