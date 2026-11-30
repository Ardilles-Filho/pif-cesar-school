#include <stdio.h>
#include <string.h>

int main() {
    char a[30], b[30], c[30], aux[30];

    printf("Nome 1: ");
    scanf("%s", a);
    printf("Nome 2: ");
    scanf("%s", b);
    printf("Nome 3: ");
    scanf("%s", c);

    if (strcmp(a, b) > 0) {
        strcpy(aux, a); strcpy(a, b); strcpy(b, aux);
    }
    if (strcmp(a, c) > 0) {
        strcpy(aux, a); strcpy(a, c); strcpy(c, aux);
    }
    if (strcmp(b, c) > 0) {
        strcpy(aux, b); strcpy(b, c); strcpy(c, aux);
    }

    printf("Ordem alfabetica:\n%s\n%s\n%s\n", a, b, c);
    return 0;
}
