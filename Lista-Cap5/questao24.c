#include <stdio.h>
#define DEBUG

int somaAteN(int n);

int main() {
    int n;

    printf("Digite um número inteiro: ");
    scanf("%d", &n);

    printf("Soma de 1 até %d: %d\n", n, somaAteN(n));

    return 0;
}

int somaAteN(int n) {
    int i, soma = 0;

    for (i = 1; i <= n; i++) {
        soma = soma + i;
#ifdef DEBUG
        printf("i = %d, soma parcial = %d\n", i, soma);
#endif
    }

    return soma;
}

// Com #define DEBUG: o programa imprime a soma parcial a cada iteração do laço e depois o resultado final.
// Sem #define DEBUG (removendo ou comentando a linha): o pré-processador descarta o printf de dentro do laço e só o resultado final é exibido.
