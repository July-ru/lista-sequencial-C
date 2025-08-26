#include <stdio.h>
#include <locale.h>

//questão 28

int main() {
	setlocale(LC_ALL, "Portuguese");
	
    float valorCompra, valorPrestacao;

    printf("Digite o valor da compra: R$ ");
    scanf("%f", &valorCompra);

    // cálculo do valor de cada prestação
    valorPrestacao = valorCompra / 5.0;

    printf("\nO valor de cada uma das 5 prestacoes será: R$ %.2f\n", valorPrestacao);

    return 0;
}

