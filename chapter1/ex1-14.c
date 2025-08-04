#include <stdio.h>
int main() {
    int c, i;
    int freq[128];
    for (i = 0; i < 128; ++i)
        freq[i] = 0;
    while ((c = getchar()) != EOF)
        ++freq[c];
    for (i = 0; i < 128; ++i)
        if (freq[i] > 0)
            printf("%3c: %d\n", i, freq[i]);
    return 0;
}
