#include <stdio.h>
#include <math.h> // para usar pow()

//questão 24

int main() {
    float P, i, valorAcumulado;
    int n;

    // Entrada de dados
    printf("Digite o valor da aplicacao mensal: R$ ");
    scanf("%f", &P);

    printf("Digite a taxa de juros mensal (em percentual, ex: 1 para 1%%): ");
    scanf("%f", &i);

    printf("Digite o numero de meses: ");
    scanf("%d", &n);

    // Converter a taxa de percentual para decimal
    i = i / 100.0;

    // Cálculo do valor acumulado
    valorAcumulado = (P * (pow(1 + i, n) - 1)) / i;

    // Saída do resultado
    printf("\nValor acumulado ao final de %d meses: R$ %.2f\n", n, valorAcumulado);

    return 0;
}

