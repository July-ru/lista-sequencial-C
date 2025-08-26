#include <stdio.h>
#include <locale.h>

// questão 29

int main() {
	setlocale(LC_ALL, "Portuguese");
	
    float custo, percentual, valorVenda;

    printf("Digite o preço de custo do produto: R$ ");
    scanf("%f", &custo);

    printf("Digite o percentual de acréscimo: ");
    scanf("%f", &percentual);

    // cálculo do valor de venda
    valorVenda = custo * (1 + percentual / 100);

    printf("\nValor de venda do produto: R$ %.2f\n", valorVenda);

    return 0;
}

