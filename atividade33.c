#include <stdio.h>

//questão 33

int main() {
    float alturaDegrau, alturaDesejada;
    int degraus;

    printf("Digite a altura de cada degrau (em metros): ");
    scanf("%f", &alturaDegrau);

    printf("Digite a altura que deseja alcançar (em metros): ");
    scanf("%f", &alturaDesejada);

    // cálculo do número de degraus (arredonda para cima sem ceil)
    degraus = (int)((alturaDesejada + alturaDegrau - 0.0001) / alturaDegrau);

    printf("\nVoce devera subir %d degraus para alcancar %.2f metros\n", degraus, alturaDesejada);

    return 0;
}

