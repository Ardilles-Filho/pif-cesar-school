#include <stdio.h>

long fatorialIterativo(int n);
long fatorialRecursivo(int n);

int main() {
    int n;
    long it, rec;

    printf("Digite um inteiro não negativo: ");
    scanf("%d", &n);

    if (n < 0) {
        printf("Erro: o número deve ser não negativo.\n");
    } else {
        it = fatorialIterativo(n);
        rec = fatorialRecursivo(n);

        printf("Iterativo: %ld\n", it);
        printf("Recursivo: %ld\n", rec);

        if (it == rec)
            printf("Os resultados coincidem.\n");
        else
            printf("Os resultados não coincidem.\n");
    }

    return 0;
}

long fatorialIterativo(int n) {
    long fat = 1;
    int i;

    for (i = 2; i <= n; i++)
        fat = fat * i;

    return fat;
}

long fatorialRecursivo(int n) {
    if (n == 0)
        return 1;
    return n * fatorialRecursivo(n - 1);
}
