#include <stdio.h>

void contagem(int n);
void contagemCrescente(int n);

int main() {
    int n;

    printf("Digite um número positivo: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Erro: o número deve ser positivo.\n");
    } else {
        contagem(n);
        contagemCrescente(n);
    }

    return 0;
}

void contagem(int n) {
    if (n == 0) {
        printf("Fogo!\n");
        return;
    }
    printf("%d\n", n);
    contagem(n - 1);
}

void contagemCrescente(int n) {
    if (n == 0)
        return;
    contagemCrescente(n - 1);
    printf("%d\n", n);
}

// Na contagem regressiva o printf vem antes da chamada recursiva, então cada número é impresso na ida (empilhamento): n, n-1, ..., 1.
// Na versão crescente a chamada recursiva vem antes do printf, então os números só são impressos na volta (desempilhamento), começando pela última chamada: 1, 2, ..., n.
