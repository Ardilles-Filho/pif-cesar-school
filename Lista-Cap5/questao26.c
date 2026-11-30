#include <stdio.h>

long fibonacci(int n);

int main() {
    int qtd, i;

    printf("Quantidade de termos: ");
    scanf("%d", &qtd);

    for (i = 0; i < qtd; i++)
        printf("%ld ", fibonacci(i));
    printf("\n");

    return 0;
}

long fibonacci(int n) {
    if (n == 0)
        return 0;
    if (n == 1)
        return 1;
    return fibonacci(n - 1) + fibonacci(n - 2);
}

// A versão recursiva fica lenta porque cada chamada gera outras duas, e os mesmos termos são recalculados várias vezes
// (por exemplo, fibonacci(n - 2) é calculado dentro de fibonacci(n - 1) e de novo separadamente).
// Assim, o número de chamadas cresce de forma exponencial conforme n aumenta.
