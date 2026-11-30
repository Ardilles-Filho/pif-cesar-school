#include <stdio.h>

int main() {
    int idade;
    float renda, valor;

    printf("Idade: ");
    scanf("%d", &idade);
    printf("Renda mensal: ");
    scanf("%f", &renda);
    printf("Valor solicitado: ");
    scanf("%f", &valor);

    if (idade >= 18 && idade <= 70 && renda >= 2000) {
        if (valor <= 10 * renda)
            printf("Empréstimo aprovado!\n");
        else
            printf("Valor acima do limite permitido.\n");
    } else {
        printf("Empréstimo negado.\n");
    }
    return 0;
}
