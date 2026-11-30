#include <stdio.h>
#define DOBRO(x) x*2

int dobro(int x);

int main() {
    printf("Macro: %d\n", DOBRO(2+3));
    printf("Função: %d\n", dobro(2+3));

    // A macro faz substituição de texto: DOBRO(2+3) vira 2+3*2, e como * tem precedência sobre +, o resultado é 2 + 6 = 8.
    // A função recebe o valor já calculado (5) e retorna 5 * 2 = 10.

#undef DOBRO
#define DOBRO(x) ((x)*2)

    printf("Macro corrigida: %d\n", DOBRO(2+3));

    return 0;
}

int dobro(int x) {
    return x * 2;
}
