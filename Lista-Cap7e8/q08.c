#include <stdio.h>

int main() {
    int m[3][4], t[4][3], i, j;

    for (i = 0; i < 3; i++)
        for (j = 0; j < 4; j++) {
            printf("M[%d][%d]: ", i, j);
            scanf("%d", &m[i][j]);
            t[j][i] = m[i][j];
        }

    printf("\nOriginal (3x4):\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 4; j++)
            printf("%5d", m[i][j]);
        printf("\n");
    }

    printf("\nTransposta (4x3):\n");
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 3; j++)
            printf("%5d", t[i][j]);
        printf("\n");
    }
    return 0;
}
