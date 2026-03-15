#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
static int cmp_len_lex(const void *pa, const void *pb) {
    const char *a = *(const char * const *)pa;
    const char *b = *(const char * const *)pb;
    size_t la = strlen(a), lb = strlen(b);
    if (la != lb) return (la > lb) - (la < lb);
    return strcmp(a, b);
}

int main(void) {
    char line[1024];
    char *words[256];
    int n = 0;

    printf("Enter sentence: ");
    if (!fgets(line, sizeof line, stdin)) return 0;

    // Tokenize the sentence; adjust delimiters as needed
    for (char *tok = strtok(line, " \t\r\n"); tok && n < 256; tok = strtok(NULL, " \t\r\n")) {
        words[n++] = tok;  // store pointer to token inside 'line'
    }

    // Sort pointers using qsort
    qsort(words, n, sizeof words[0], cmp_len_lex);

    // Print in the required order
    for (int i = 0; i < n; i++) {
        if (i) putchar(' ');
        fputs(words[i], stdout);
    }
    putchar('\n');
    return 0;
}