#include <stdio.h>

int mdc(int a, int b);
void simplifica(int num, int den);

int main() {
    int a, b;

    printf("Digite dois inteiros positivos: ");
    scanf("%d %d", &a, &b);

    printf("MDC: %d\n", mdc(a, b));
    simplifica(a, b);

    return 0;
}

int mdc(int a, int b) {
    if (b == 0)
        return a;
    return mdc(b, a % b);
}

void simplifica(int num, int den) {
    int d = mdc(num, den);

    printf("Fração simplificada: %d/%d = %d/%d\n", num, den, num / d, den / d);
}
