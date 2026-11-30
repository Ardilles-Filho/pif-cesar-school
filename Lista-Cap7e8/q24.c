#include <stdio.h>

typedef struct {
    char alimento[30];
    float peso;
    int calorias;
} Dieta;

int main() {
    Dieta d[5];
    int i, total = 0, maior = 0;

    for (i = 0; i < 5; i++) {
        printf("Alimento %d: ", i + 1);
        scanf("%s", d[i].alimento);
        printf("Peso da porcao (g): ");
        scanf("%f", &d[i].peso);
        printf("Calorias: ");
        scanf("%d", &d[i].calorias);
    }

    printf("\n%-20s %10s %10s\n", "Alimento", "Peso (g)", "Calorias");
    for (i = 0; i < 5; i++) {
        printf("%-20s %10.1f %10d\n", d[i].alimento, d[i].peso, d[i].calorias);
        total += d[i].calorias;
        if (d[i].calorias > d[maior].calorias)
            maior = i;
    }

    printf("\nTotal de calorias: %d\n", total);
    printf("Alimento mais calorico: %s (%d kcal)\n", d[maior].alimento, d[maior].calorias);
    return 0;
}
