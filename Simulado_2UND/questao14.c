#include <stdio.h>

int main() {
    char msg[100];
    int k, i;

    printf("Mensagem: ");
    gets(msg);
    printf("k: ");
    scanf("%d", &k);

    for (i = 0; msg[i] != '\0'; i++) {
        if (msg[i] >= 'A' && msg[i] <= 'Z')
            msg[i] = (msg[i] - 'A' + k) % 26 + 'A';
    }

    puts(msg);
    return 0;
}
