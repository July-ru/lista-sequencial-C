#include <stdio.h>

//questão 20

int main() {
    float comprimento, largura, profundidade;
    float volume, valor;

    printf("Digite o comprimento da piscina (em metros): ");
    scanf("%f", &comprimento);

    printf("Digite a largura da piscina (em metros): ");
    scanf("%f", &largura);

    printf("Digite a profundidade da piscina (em metros): ");
    scanf("%f", &profundidade);

    // cálculo do volume
    volume = comprimento * largura * profundidade;

    // cálculo do valor da construção
    valor = volume * 45.0;

    printf("\nVolume da piscina: %.2f m(quadrados)\n", volume);
    printf("Valor da construcao: R$ %.2f\n", valor);

    return 0;
}

