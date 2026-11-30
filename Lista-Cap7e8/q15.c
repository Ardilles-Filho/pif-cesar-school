#include <stdio.h>

int meuStrlen(char s[]);
void inverte(char s[]);
void removeChar(char s[], int pos);

int main() {
    char s[100];
    int pos;

    printf("Digite uma string: ");
    gets(s);

    printf("Tamanho: %d\n", meuStrlen(s));

    inverte(s);
    printf("Invertida: %s\n", s);

    inverte(s);
    printf("Posicao do caractere a remover: ");
    scanf("%d", &pos);
    removeChar(s, pos);
    printf("Sem o caractere: %s\n", s);
    return 0;
}

int meuStrlen(char s[]) {
    int i = 0;
    while (s[i] != '\0')
        i++;
    return i;
}

void inverte(char s[]) {
    int i, n = meuStrlen(s);
    char aux;
    for (i = 0; i < n / 2; i++) {
        aux = s[i];
        s[i] = s[n - 1 - i];
        s[n - 1 - i] = aux;
    }
}

void removeChar(char s[], int pos) {
    int i;
    if (pos < 0 || pos >= meuStrlen(s))
        return;
    for (i = pos; s[i] != '\0'; i++)
        s[i] = s[i + 1];
}
