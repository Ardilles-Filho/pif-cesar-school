#include <stdio.h>
#define TAM 10

int main() {
    float temp[TAM], soma = 0, media, maior;
    int i, pos = 0, acima = 0;

    for (i = 0; i < TAM; i++) {
        printf("Temperatura do dia %d: ", i + 1);
        scanf("%f", &temp[i]);
        soma += temp[i];
    }

    media = soma / TAM;
    maior = temp[0];

    for (i = 0; i < TAM; i++) {
        if (temp[i] > maior) {
            maior = temp[i];
            pos = i;
        }
        if (temp[i] > media)
            acima++;
    }

    printf("Media: %.2f\n", media);
    printf("Maior temperatura: %.2f (posicao %d do vetor, dia %d)\n", maior, pos, pos + 1);
    printf("Dias acima da media: %d\n", acima);
    return 0;
}
