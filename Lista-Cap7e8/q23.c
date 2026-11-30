#include <stdio.h>

typedef struct {
    int hora, minuto;
} Hora;

typedef struct {
    char placa[10];
    Hora entrada, saida;
} Veiculo;

int permanencia(Veiculo v);

int main() {
    Veiculo v;
    int minutos, horas;

    printf("Placa: ");
    scanf("%s", v.placa);
    printf("Entrada (h m): ");
    scanf("%d %d", &v.entrada.hora, &v.entrada.minuto);
    printf("Saida (h m): ");
    scanf("%d %d", &v.saida.hora, &v.saida.minuto);

    minutos = permanencia(v);
    horas = minutos / 60;
    if (minutos % 60 != 0)
        horas++;

    printf("Veiculo %s - Permanencia: %dh%02dmin\n", v.placa, minutos / 60, minutos % 60);
    printf("Valor a pagar: R$ %.2f\n", horas * 5.0);
    return 0;
}

int permanencia(Veiculo v) {
    return (v.saida.hora * 60 + v.saida.minuto) - (v.entrada.hora * 60 + v.entrada.minuto);
}
