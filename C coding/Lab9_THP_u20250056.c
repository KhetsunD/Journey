#include <stdio.h>
#include <string.h>
#include <stdlib.h>

void bubbleSort(int n, int m, int arr[n][m], int x) {
    int swapped;
    for (int i = 0; i < m - 1; i++) {
        swapped = 0;
        for (int j = 0; j < m - i - 1; j++) {
            if (arr[x][j] > arr[x][j + 1]) {
                int temp = arr[x][j];
                arr[x][j] = arr[x][j + 1];
                arr[x][j + 1] = temp;
                swapped = 1;
            }
        }
        if (!swapped)
            break;
    }
}

void revBubbleSort(int n, int m, int arr[n][m], int x) {
    int swapped;
    for (int i = 0; i < n - 1; i++) {
        swapped = 0;
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j][x] < arr[j + 1][x]) {
                int temp = arr[j][x];
                arr[j][x] = arr[j + 1][x];
                arr[j + 1][x] = temp;
                swapped = 1;
            }
        }
        if (!swapped)
            break;
    }
}

void print(int n, int m, int arr[n][m]) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
}

void sortMatrix() {
    int n, m;
    scanf("%d %d", &n, &m);
    int arr[n][m];
    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            scanf("%d", &arr[i][j]);

    for (int i = 0; i < n; i++)
        bubbleSort(n, m, arr, i);

    for (int i = 0; i < m; i++)
        revBubbleSort(n, m, arr, i);

    print(n, m, arr);
}

static int cmpWrds(const void *a, const void *b) {
    const char *word1 = *(const char * const *)a;
    const char *word2 = *(const char * const *)b;
    size_t len1 = strlen(word1), len2 = strlen(word2);
    if (len1 != len2)
        return (len1 > len2) - (len1 < len2);
    return strcmp(word1, word2);
}

void sortString() {
    char line[1024];
    char *words[256];
    int n = 0;
    getchar();
    fgets(line, sizeof(line), stdin);

    for (char *tok = strtok(line, " \t\r\n"); tok && n < 256; tok = strtok(NULL, " \t\r\n"))
        words[n++] = tok;

    qsort(words, n, sizeof words[0], cmpWrds);

    for (int i = 0; i < n; i++) {
        if (i) putchar(' ');
        fputs(words[i], stdout);
    }
    putchar('\n');
}

int main() {
    int choice;
    while (1) {
        scanf("%d", &choice);
        switch (choice) {
            case 1: sortMatrix(); break;
            case 2: sortString(); break;
            case 3: printf("Exited"); return 0;
            default: break;
        }
    }
}
