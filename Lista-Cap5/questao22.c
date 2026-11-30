#include <stdio.h>
#include "areas.h"

int main() {
    float raio, baseRet, altRet, baseTri, altTri;

    printf("Raio do círculo: ");
    scanf("%f", &raio);
    printf("Base e altura do retângulo: ");
    scanf("%f %f", &baseRet, &altRet);
    printf("Base e altura do triângulo: ");
    scanf("%f %f", &baseTri, &altTri);

    printf("Área do círculo: %.2f\n", A_CIRC(raio));
    printf("Área do retângulo: %.2f\n", A_RET(baseRet, altRet));
    printf("Área do triângulo: %.2f\n", A_TRI(baseTri, altTri));

    return 0;
}
