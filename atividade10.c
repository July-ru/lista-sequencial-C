#include <stdio.h>
#include <math.h>

// questão 10 - Calcular e exibir a área de um quadrado a partir do valor de sua diagonal que será digitado.

int main() {
    float diagonal, area;
    
    printf("Digite o valor da diagonal do quadrado: ");
    scanf("%f", &diagonal);

    // Cálculo da área (diagonal2^ / 2)
    area = (diagonal * diagonal) / 2;

    printf("A area do quadrado eh: %.2f\n", area);

    return 0;
}

