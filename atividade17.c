#include <stdio.h>
#include <locale.h>

//questão 17

int main() {
	setlocale(LC_ALL, "Portuguese");
	
    int quantidade1, quantidade2, quantidade3;
    float valor1, valor2, valor3;
    float total;

    printf("Digite as quantidades e valores dos três produtos (q1 v1 q2 v2 q3 v3)\n");
    
	printf("Diga a quantidade do produto 1: ");
    scanf("%d", &quantidade1);
    printf("Agora dê o valor do produto 1: ");
    scanf("%f", &valor1);
    
    printf("Diga a quantidade do produto 2: ");
    scanf("%d", &quantidade2);
    printf("Agora dê o valor do produto 2: ");
    scanf("%f", &valor2);
    
    printf("Diga a quantidade do produto 3: ");
    scanf("%d", &quantidade3);
    printf("Agora dê o valor do produto 3: ");
    scanf("%f", &valor3);
    
    total = quantidade1 * valor1 + quantidade2 * valor2 + quantidade3 * valor3;

    printf("\nValor total a pagar: R$ %.2f\n", total);

    return 0;
}

