#include <stdio.h>

//questão 14

int main() {
    float pesoKg, pesoGramas, pesoNovoGramas;


    printf("Digite o peso da pessoa em kg: ");
    scanf("%f", &pesoKg);

    // conversão para gramas
    pesoGramas = pesoKg * 1000;

    // cálculo do novo peso com aumento de 5%
    pesoNovoGramas = pesoGramas * 1.05;

    printf("\nPeso da pessoa em gramas: %.2f g\n", pesoGramas);
    printf("Peso da pessoa se engordar 5%%: %.2f g\n", pesoNovoGramas);

    return 0;
}

