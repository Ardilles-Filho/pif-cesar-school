#include <stdio.h>

int somaDigitos(int n);
long potencia(int base, int exp);

int main() {
    int n, base, exp;

    printf("Digite um numero: ");
    scanf("%d", &n);
    printf("Soma dos digitos: %d\n", somaDigitos(n));

    printf("Base: ");
    scanf("%d", &base);
    printf("Expoente: ");
    scanf("%d", &exp);
    printf("%d elevado a %d = %ld\n", base, exp, potencia(base, exp));

    return 0;
}

int somaDigitos(int n) {
    if (n < 10)
        return n;
    return n % 10 + somaDigitos(n / 10);
}

long potencia(int base, int exp) {
    if (exp == 0)
        return 1;
    return base * potencia(base, exp - 1);
}
