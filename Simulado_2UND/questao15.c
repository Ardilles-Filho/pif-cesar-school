#include <stdio.h>
#include <string.h>

int main() {
    char convidados[5][30], nome[30];
    int i, pos = 0;

    for (i = 0; i < 5; i++) {
        printf("Convidado %d: ", i + 1);
        gets(convidados[i]);
    }

    printf("Nome para buscar: ");
    gets(nome);

    for (i = 0; i < 5; i++) {
        if (strcmp(convidados[i], nome) == 0) {
            pos = i + 1;
            break;
        }
    }

    if (pos != 0)
        printf("%s esta na lista, na posicao %d.\n", nome, pos);
    else
        printf("%s nao esta na lista.\n", nome);
    return 0;
}
