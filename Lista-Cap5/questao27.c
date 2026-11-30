#include <stdio.h>

float celsiusParaFahrenheit(float c);
float celsiusParaKelvin(float c);
float fahrenheitParaCelsius(float f);
float kelvinParaCelsius(float k);

int main() {
    int opcao;
    float temp;

    printf("1 - Celsius para Fahrenheit\n");
    printf("2 - Celsius para Kelvin\n");
    printf("3 - Fahrenheit para Celsius\n");
    printf("4 - Kelvin para Celsius\n");
    printf("Escolha uma opção: ");
    scanf("%d", &opcao);

    printf("Digite a temperatura: ");
    scanf("%f", &temp);

    switch (opcao) {
        case 1:
            printf("%.2f F\n", celsiusParaFahrenheit(temp));
            break;
        case 2:
            printf("%.2f K\n", celsiusParaKelvin(temp));
            break;
        case 3:
            printf("%.2f C\n", fahrenheitParaCelsius(temp));
            break;
        case 4:
            printf("%.2f C\n", kelvinParaCelsius(temp));
            break;
        default:
            printf("Opção inválida!\n");
    }

    return 0;
}

float celsiusParaFahrenheit(float c) {
    return c * 1.8 + 32;
}

float celsiusParaKelvin(float c) {
    return c + 273.15;
}

float fahrenheitParaCelsius(float f) {
    return (f - 32) / 1.8;
}

float kelvinParaCelsius(float k) {
    return k - 273.15;
}
