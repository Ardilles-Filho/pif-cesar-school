#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int m[4][4], i, j, principal = 0, secundaria = 0, acima = 0;

    srand(time(NULL));

    for (i = 0; i < 4; i++)
        for (j = 0; j < 4; j++)
            m[i][j] = rand() % 20 + 1;

    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            printf("%4d", m[i][j]);
            if (i == j)
                principal += m[i][j];
            if (i + j == 3)
                secundaria += m[i][j];
            if (j > i)
                acima += m[i][j];
        }
        printf("\n");
    }

    printf("Soma da diagonal principal: %d\n", principal);
    printf("Soma da diagonal secundaria: %d\n", secundaria);
    printf("Soma acima da diagonal principal: %d\n", acima);
    return 0;
}
