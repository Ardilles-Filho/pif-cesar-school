#include <stdio.h>

int main() {
    int vendas[4][3], i, j, total, maior = 0, produto = 0;
    int totalProduto[3] = {0, 0, 0};

    for (i = 0; i < 4; i++) {
        for (j = 0; j < 3; j++) {
            printf("Loja %d - Produto %d: ", i + 1, j + 1);
            scanf("%d", &vendas[i][j]);
        }
    }

    for (i = 0; i < 4; i++) {
        total = 0;
        for (j = 0; j < 3; j++) {
            total += vendas[i][j];
            totalProduto[j] += vendas[i][j];
        }
        printf("Total da loja %d: %d\n", i + 1, total);
    }

    for (j = 0; j < 3; j++) {
        if (totalProduto[j] > maior) {
            maior = totalProduto[j];
            produto = j;
        }
    }

    printf("Produto mais vendido: %d (%d unidades)\n", produto + 1, maior);
    return 0;
}
