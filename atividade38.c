#include <stdio.h>

int main() {
    int totalEleitores, votosC1, votosC2, votosNulos;
    float percC1, percC2, percNulos;

    // Entrada de dados
    printf("Digite o numero total de eleitores: ");
    scanf("%d", &totalEleitores);

    printf("Digite o numero de votos do candidato 1: ");
    scanf("%d", &votosC1);

    printf("Digite o numero de votos do candidato 2: ");
    scanf("%d", &votosC2);

    // Cálculo dos votos nulos
    votosNulos = totalEleitores - (votosC1 + votosC2);

    // Cálculo dos percentuais
    percC1 = (votosC1 * 100.0) / totalEleitores;
    percC2 = (votosC2 * 100.0) / totalEleitores;
    percNulos = (votosNulos * 100.0) / totalEleitores;

    // Saída dos resultados
    printf("\nPercentual de votos do candidato 1: %.2f%%\n", percC1);
    printf("Percentual de votos do candidato 2: %.2f%%\n", percC2);
    printf("Percentual de votos nulos: %.2f%%\n", percNulos);

    return 0;
}

