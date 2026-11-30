#include <stdio.h>

typedef struct {
    int horas, minutos, segundos;
} Tempo;

Tempo somaTempo(Tempo a, Tempo b);

int main() {
    Tempo t1, t2, r;

    printf("Tempo 1 (h m s): ");
    scanf("%d %d %d", &t1.horas, &t1.minutos, &t1.segundos);
    printf("Tempo 2 (h m s): ");
    scanf("%d %d %d", &t2.horas, &t2.minutos, &t2.segundos);

    r = somaTempo(t1, t2);
    printf("Soma: %02d:%02d:%02d\n", r.horas, r.minutos, r.segundos);
    return 0;
}

Tempo somaTempo(Tempo a, Tempo b) {
    Tempo r;
    int total;

    total = (a.horas + b.horas) * 3600 + (a.minutos + b.minutos) * 60 + a.segundos + b.segundos;
    r.horas = total / 3600;
    r.minutos = (total % 3600) / 60;
    r.segundos = total % 60;
    return r;
}
