#include <stdio.h>
#include <locale.h>

// Questão 5

int main() {
    setlocale(LC_ALL, "Portuguese");

    float nota1, nota2;
    float peso1, peso2;
    float media;

    printf("Digite a primeira nota: ");
    scanf("%f", &nota1);
    printf("Digite o peso da primeira nota: ");
    scanf("%f", &peso1);

    printf("Digite a segunda nota: ");
    scanf("%f", &nota2);
    printf("Digite o peso da segunda nota: ");
    scanf("%f", &peso2);

    media = (nota1 * peso1 + nota2 * peso2) / (peso1 + peso2);

    printf("A media ponderada do aluno é: %.2f\n", media);

    return 0;
}
