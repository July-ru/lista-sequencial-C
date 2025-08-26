#include <stdio.h>

//questão 27

int main() {
    float C, F;

    printf("Digite a temperatura em graus Celsius: ");
    scanf("%f", &C);

    // conversão para Fahrenheit
    F = (9 * C + 160) / 5;

    printf("\nTemperatura em Fahrenheit: %.2f F\n", F);

    return 0;
}

