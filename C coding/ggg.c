#include <stdio.h>

int main(void) {
    int n;

    // Validate n in [1, 19] using a loop, not recursion
    while (1) { // re-prompt until valid
        if (scanf("%d", &n) != 1) return 0; // EOF or invalid
        if (n >= 1 && n <= 19) break;
        printf("please input a number between 1 and 19\n");
    } // [web:23][web:24][web:28]

    int arr[n][n]; // VLA is fine for small n and no recursion
    // Read matrix
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (scanf("%d", &arr[i][j]) != 1) return 0;
        }
    } // [web:36]

    int count = 0;

    for (int i = 0; i < n; i++) {
        int j = 0;
        while (j < n) {
            if (arr[i][j] == 1) {
                // Start of a rectangle only if top and left are boundary/0
                int top  = (i == 0) || (arr[i - 1][j] == 0);
                int side = (j == 0) || (arr[i][j - 1] == 0);

                if (top && side) {
                    // Measure length to the right
                    int length = 0;
                    while (j + length < n && arr[i][j + length] == 1) {
                        length++;
                    }

                    // Measure breadth downward
                    int breadth = 0;
                    while (i + breadth < n && arr[i + breadth][j] == 1) {
                        breadth++;
                    }

                    // Verify the entire submatrix [i..i+breadth-1][j..j+length-1] is 1
                    int ok = 1;
                    for (int r = i; r < i + breadth && ok; r++) {
                        for (int c = j; c < j + length && ok; c++) {
                            if (arr[r][c] != 1) ok = 0;
                        }
                    } // [web:32]

                    if (ok) count++; // count this rectangle

                    // Skip past this rectangle’s width on this row
                    j += length;
                    continue;
                } else {
                    // Inside an already accounted rectangle: move right
                    j++;
                }
            } else {
                // Zero cell: move right
                j++;
            }
        }
    }

    printf("%d\n", count);
    return 0;
}
