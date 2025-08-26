#include <stdio.h>

//questão 29

int main() {
    float precoCusto, percentual, valorVenda;

    // Entrada de dados
    printf("Digite o preco de custo do produto: R$ ");
    scanf("%f", &precoCusto);

    printf("Digite o percentual de acrescimo: ");
    scanf("%f", &percentual);

    // Cálculo do valor de venda
    valorVenda = precoCusto + (precoCusto * percentual / 100.0);

    // Saída do resultado
    printf("\nValor de venda do produto: R$ %.2f\n", valorVenda);

    return 0;
}

