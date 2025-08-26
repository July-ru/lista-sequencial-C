#include <stdio.h>

//questão 32

int main() {
    int anoNascimento, anoAtual;
    int idadeAtual, idade2028;

    // Entrada de dados
    printf("Digite o ano de nascimento: ");
    scanf("%d", &anoNascimento);

    printf("Digite o ano atual: ");
    scanf("%d", &anoAtual);

    // Cálculo da idade atual
    idadeAtual = anoAtual - anoNascimento;

    // Cálculo da idade em 2028
    idade2028 = 2028 - anoNascimento;

    // Saída dos resultados
    printf("\nIdade atual: %d anos\n", idadeAtual);
    printf("Idade em 2028: %d anos\n", idade2028);

    return 0;
}

