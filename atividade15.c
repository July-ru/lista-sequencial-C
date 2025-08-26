#include <stdio.h>

//questão 15

int main() {
    int anoNascimento, anoAtual;
    int idade;
    int idadeSemanas;

    printf("Digite o ano de nascimento: ");
    scanf("%d", &anoNascimento);

    printf("Digite o ano atual: ");
    scanf("%d", &anoAtual);

    idade = anoAtual - anoNascimento;

    // conversão da idade em semanas (pois 1 ano tem 52 semanas)
    idadeSemanas = idade * 52;

    printf("\nIdade da pessoa: %d anos\n", idade);
    printf("Idade da pessoa em semanas: %d semanas\n", idadeSemanas);

    return 0;
}

