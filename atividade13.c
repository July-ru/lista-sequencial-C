#include <stdio.h>

//questão 13

int main() {
    float salarioMinimo, kwConsumidos;
    float valorKw, valorTotal, valorComDesconto;

    printf("Digite o valor do salario minimo: R$ ");
    scanf("%f", &salarioMinimo);

    printf("Digite a quantidade de quilowatts consumidos: ");
    scanf("%f", &kwConsumidos);

    // Cálculo do valor do kWh
    valorKw = salarioMinimo / 5;

    // Cálculo do valor total
    valorTotal = valorKw * kwConsumidos;

    // Cálculo do valor com desconto de 15%
    valorComDesconto = valorTotal * 0.85;

    printf("\nValor de cada quilowatt: R$ %.2f\n", valorKw);
    printf("Valor total a ser pago: R$ %.2f\n", valorTotal);
    printf("Valor com desconto de 15%%: R$ %.2f\n", valorComDesconto);

    return 0;
}

