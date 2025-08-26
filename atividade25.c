#include <stdio.h>

//questão 25

int main() {
    float distancia, velocidade;
    float tempo, velocidade_ms;

    printf("Digite a distancia entre os dois pontos (em km): ");
    scanf("%f", &distancia);

    printf("Digite a velocidade media (em km/h): ");
    scanf("%f", &velocidade);

    // cálculo do tempo médio em horas
    tempo = distancia / velocidade;

    // conversão da velocidade para metros por segundo
    velocidade_ms = velocidade / 3.6;

    printf("\nTempo medio para chegada: %.2f horas\n", tempo);
    printf("Velocidade em metros por segundo: %.2f m/s\n", velocidade_ms);

    return 0;
}

