#include <stdio.h>
#include <locale.h>

// Questão 1 - soma

int main(){
    setlocale(LC_ALL, "Portuguese");

    int num1, num2, soma;

    printf("Digite um número: ");
    scanf("%d", &num1);

    printf("Digite outro número: ");
    scanf("%d", &num2);

    soma = num1 + num2;

    printf("A soma entre %d e %d é %d!", num1, num2, soma);

    return 0;

}
