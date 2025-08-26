#include <stdio.h>

//questão 23

int main() {
    float valor, valorDesconto;

    printf("Digite o valor do produto: R$ ");
    scanf("%f", &valor);

    // cálculo do valor com desconto de 9%
    valorDesconto = valor * 0.91;  // 100% - 9% = 91% = 0.91

    // Saída do resultado
    printf("\nValor do produto com 9%% de desconto: R$ %.2f\n", valorDesconto);

    return 0;
}

