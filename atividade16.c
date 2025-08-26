#include <stdio.h>
#include <locale.h>

// Questão 16

int main() {
	setlocale(LC_ALL, "Portuguese");
	
	char nome1[20], nome2[20], nome3[20];
	
	printf("Digite o primeiro nome: ");
	scanf("%s", &nome1);
	printf("Digite o segundo nome: ");
	scanf("%s", &nome2);
	printf("Digite o terceiro nome: ");
	scanf("%s", &nome3);
    
    printf("O primeiro nome é: %s\tO segundo nome é: %s\nO terceiro nome é: %s\n", nome1, nome3, nome2);
    
    
}

