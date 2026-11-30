#include <stdio.h>

int somaDigitos(int n);

int main() {
    int n;

    printf("Digite um inteiro positivo: ");
    scanf("%d", &n);

    printf("Soma dos dígitos: %d\n", somaDigitos(n));

    return 0;
}

int somaDigitos(int n) {
    if (n < 10) // caso base: número com um único dígito
        return n;
    return n % 10 + somaDigitos(n / 10); // passo recursivo: último dígito + soma dos dígitos restantes
}
