#include <stdio.h>
#include <locale.h>

// questão 8

int main() {
	setlocale(LC_ALL, "Portuguese");
	
    float salarioFuncionario, salarioMinimo, quantidade;

    printf("Digite o salário do funcionário: ");
    scanf("%f", &salarioFuncionario);

    printf("Digite o valor do salário mínimo: ");
    scanf("%f", &salarioMinimo);

    // cálculo 
    quantidade = salarioFuncionario / salarioMinimo;

    
    printf("O funcionário recebe %.2f salário(s) minimo(s).\n", quantidade);

    return 0;
}

