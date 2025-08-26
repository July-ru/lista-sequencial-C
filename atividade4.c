#include <stdio.h>
#include <locale.h>

// Questão 4 - calcular média da nota de um aluno

int main(){
    setlocale(LC_ALL, "Portuguese");

    float nota1, nota2, nota3, media;

    printf("Digite a primeira nota do aluno: ");
    scanf("%f", &nota1);
    printf("Digite a segunda nota do aluno: ");
    scanf("%f", &nota2);
    printf("Digite a terceira nota do aluno: ");
    scanf("%f", &nota3);

    media = (nota1 + nota2 + nota3) / 3;

    printf("\nA média final é %.2f\n", media);

}

