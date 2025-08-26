#include <stdio.h>
#include <locale.h>

// Questão 3 - divisão

int main(){
    setlocale(LC_ALL, "Portuguese");

    int num1, num2, div;

    printf("Digite o primeiro número: ");
    scanf("%d", &num1);
    printf("Digite o segundo número: ");
    scanf("%d", &num2);

    div = num1 / num2;

    printf("A divisão entre %d e %d o resultado será: %d", num1, num2, div);

    return 0;

}

