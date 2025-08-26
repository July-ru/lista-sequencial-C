#include <stdio.h>
#include <locale.h>

// Questão 2 - subtração

int main(){
    setlocale(LC_ALL, "Portuguese");

    float num1, num2, subtra;

    printf("Digite o primeiro número: ");
    scanf("%f", &num1);
    printf("Digite o segundo número: ");
    scanf("%f", &num2);

    subtra = num1 - num2;

    printf("A subtração entre %.2f e %.2f é %.2f\n", num1, num2, subtra);

    return 0;
}
