#include <stdio.h>

typedef enum { VISITANTE = 1, USUARIO, ADMIN } Nivel;

typedef struct {
    char nome[50];
    Nivel nivel;
} Usuario;

int main() {
    Usuario u;
    int n;

    printf("Nome: ");
    scanf("%s", u.nome);
    printf("Nivel (1 = Visitante, 2 = Usuario, 3 = Admin): ");
    scanf("%d", &n);
    u.nivel = n;

    switch (u.nivel) {
        case VISITANTE:
            printf("%s: apenas leitura\n", u.nome);
            break;
        case USUARIO:
            printf("%s: leitura e escrita\n", u.nome);
            break;
        case ADMIN:
            printf("%s: leitura, escrita e gerenciamento de usuarios\n", u.nome);
            break;
        default:
            printf("Nivel invalido!\n");
    }
    return 0;
}
