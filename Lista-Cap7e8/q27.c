#include <stdio.h>

typedef union { int i; float f; char c; } Valor;

typedef enum { INTEIRO, REAL, CARACTERE } Tipo;

typedef struct {
    Tipo tipo;
    Valor valor;
} Registro;

int main() {
    Registro r[3];
    int i, t;

    for (i = 0; i < 3; i++) {
        printf("Registro %d - tipo (0 = Inteiro, 1 = Real, 2 = Caractere): ", i + 1);
        scanf("%d", &t);
        r[i].tipo = t;

        printf("Valor: ");
        switch (r[i].tipo) {
            case INTEIRO:   scanf("%d", &r[i].valor.i); break;
            case REAL:      scanf("%f", &r[i].valor.f); break;
            case CARACTERE: scanf(" %c", &r[i].valor.c); break;
        }
    }

    for (i = 0; i < 3; i++) {
        switch (r[i].tipo) {
            case INTEIRO:   printf("Registro %d: inteiro %d\n", i + 1, r[i].valor.i); break;
            case REAL:      printf("Registro %d: real %.2f\n", i + 1, r[i].valor.f); break;
            case CARACTERE: printf("Registro %d: caractere %c\n", i + 1, r[i].valor.c); break;
        }
    }

    /* sizeof(Valor) e 4 porque, numa union, todos os membros dividem a mesma area
       de memoria, entao o tamanho e o do maior membro: int e float tem 4 bytes
       e char tem 1 byte. */
    printf("sizeof(Valor) = %d bytes\n", (int) sizeof(Valor));
    return 0;
}
