#include <stdio.h>

enum Mes { Jan = 1, Fev, Mar, Abr, Mai, Jun, Jul, Ago, Set, Out, Nov, Dez };

int main() {
    int dmes[12] = {31,28,31,30,31,30,31,31,30,31,30,31};
    int n;
    enum Mes m;

    printf("Numero do mes: ");
    scanf("%d", &n);
    m = n;

    switch (m) {
        case Jan: printf("Janeiro\n"); break;
        case Fev: printf("Fevereiro\n"); break;
        case Mar: printf("Marco\n"); break;
        case Abr: printf("Abril\n"); break;
        case Mai: printf("Maio\n"); break;
        case Jun: printf("Junho\n"); break;
        case Jul: printf("Julho\n"); break;
        case Ago: printf("Agosto\n"); break;
        case Set: printf("Setembro\n"); break;
        case Out: printf("Outubro\n"); break;
        case Nov: printf("Novembro\n"); break;
        case Dez: printf("Dezembro\n"); break;
        default: printf("Mes invalido\n");
    }

    for (m = Jan; m <= Dez; m++)
        printf("Mes %d: %d dias\n", m, dmes[m - 1]);
    return 0;
}
