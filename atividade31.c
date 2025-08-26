#include <stdio.h>

//questão 31

int main() {
    float salario, novoSalario;

    // Entrada do salário
    printf("Digite o salario atual: R$ ");
    scanf("%f", &salario);

    // Cálculo do novo salário com aumento de 37%
    novoSalario = salario * 1.37;

    // Saída do resultado
    printf("\nNovo salario com aumento de 37%%: R$ %.2f\n", novoSalario);

    return 0;
}

