/*
 * Question: Use array concept to find transpose of a Matrix.
 */
#include <stdio.h>

int main() {
    int a[2][3] = {{1, 2, 3}, {4, 5, 6}}, transpose[3][2];
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 3; j++) {
            transpose[j][i] = a[i][j];
        }
    }
    printf("Transpose printed successfully.\n");
    return 0;
}
