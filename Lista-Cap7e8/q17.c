#include <stdio.h>
#include <string.h>

int main() {
    char nome[30], sobrenome[30], completo[70];

    printf("Primeiro nome: ");
    scanf("%s", nome);
    printf("Sobrenome: ");
    scanf("%s", sobrenome);

    strcpy(completo, sobrenome);
    strcat(completo, ", ");
    strcat(completo, nome);

    puts(completo);
    printf("Quantidade de caracteres: %d\n", (int) strlen(completo));
    return 0;
}
