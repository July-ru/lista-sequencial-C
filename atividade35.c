#include <stdio.h>

int main() {
    int numApartamentos;
    float valorDiaria, valorPromocional;
    float total100, total70, valorPerda;

    // Entrada de dados
    printf("Digite o numero de apartamentos do hotel: ");
    scanf("%d", &numApartamentos);

    printf("Digite o valor da diaria por apartamento: R$ ");
    scanf("%f", &valorDiaria);

    // Cálculo do valor promocional (25% de desconto)
    valorPromocional = valorDiaria * 0.75; // 100% - 25% = 75%

    // Valor total arrecadado com 100% de ocupação
    total100 = valorPromocional * numApartamentos;

    // Valor total arrecadado com 70% de ocupação
    total70 = valorPromocional * numApartamentos * 0.70;

    // Valor que o hotel deixa de arrecadar devido ao desconto
    valorPerda = (valorDiaria - valorPromocional) * numApartamentos;

    // Saída dos resultados
    printf("\nValor promocional da diaria: R$ %.2f\n", valorPromocional);
    printf("Valor total com 100%% de ocupacao: R$ %.2f\n", total100);
    printf("Valor total com 70%% de ocupacao: R$ %.2f\n", total70);
    printf("Valor perdido devido a promocao (100%% ocupacao): R$ %.2f\n", valorPerda);

    return 0;
}

