#include <stdio.h>
#include <math.h> // para usar pow()

//questão 34

int main() {
    float peso, altura, imc;

    printf("Digite o peso (kg): ");
    scanf("%f", &peso);

    printf("Digite a altura (m): ");
    scanf("%f", &altura);

    // Cálculo do IMC
    imc = peso / pow(altura, 2);

    printf("\nIndice de Massa Corporea (IMC): %.2f\n", imc);

    return 0;
}

