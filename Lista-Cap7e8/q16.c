#include <stdio.h>
#include <string.h>

int main() {
    char senha[50];
    int tentativas = 0, liberado = 0;

    while (tentativas < 3 && !liberado) {
        printf("Senha: ");
        scanf("%s", senha);

        if (strlen(senha) < 6) {
            printf("A senha deve ter pelo menos 6 caracteres.\n");
            continue;
        }

        tentativas++;
        if (strcmp(senha, "c@esar2026") == 0)
            liberado = 1;
        else
            printf("Senha incorreta. Tentativas restantes: %d\n", 3 - tentativas);
    }

    if (liberado)
        printf("Acesso liberado\n");
    else
        printf("Acesso bloqueado\n");
    return 0;
}
