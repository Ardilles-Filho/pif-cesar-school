#include <stdio.h>

long potencia(int base, int expoente);

int main() {
    int base, expoente;

    printf("Digite a base e o expoente: ");
    scanf("%d %d", &base, &expoente);

    if (expoente < 0)
        printf("Erro: o expoente não pode ser negativo.\n");
    else
        printf("%d^%d = %ld\n", base, expoente, potencia(base, expoente));

    return 0;
}

long potencia(int base, int expoente) {
    if (expoente == 0) // caso base: qualquer número elevado a 0 é 1
        return 1;
    return base * potencia(base, expoente - 1); // passo recursivo: base * base^(expoente - 1)
}
