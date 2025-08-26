#include <stdio.h>
#include <locale.h>

//questão 11 - algoritmo que receba o salário de um funcionário, calcule e imprima o valor do imposto de renda a ser pago, sabendo que o imposto equivale a 5% do salário.

int main() {
	setlocale(LC_ALL, "Portuguese");
	
    float salario, imposto;

    printf("Digite o salario do funcionario: ");
    scanf("%f", &salario);

    // cálculo do imposto (5% do salário)
    imposto = salario * 0.05;

    printf("O valor do imposto de renda a ser pago é: R$ %.2f\n", imposto);

    return 0;
}

