#include <stdio.h>
#include <locale.h>

int main() {
	setlocale(LC_ALL, "Portuguese");
	
    float salario, novoSalario;

    
    printf("Digite o salario do funcionario: ");
    scanf("%f", &salario);

    // Cálculo do novo salário (aumento de 25%)
    novoSalario = salario * 1.25;

    printf("O novo salario com aumento de 25%% é: R$ %.2f\n", novoSalario);

    return 0;
}

