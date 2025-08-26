#include <stdio.h>

//questão 22

int main() {
    int A, B, C, aux; // aux é a variável auxiliadora

    printf("Digite o valor de A: ");
    scanf("%d", &A);

    printf("Digite o valor de B: ");
    scanf("%d", &B);

    printf("Digite o valor de C: ");
    scanf("%d", &C);

    // troca dos valores
    aux = A;  // guarda o valor de A
    A = B;    // A recebe B
    B = C;    // B recebe C
    C = aux;  // C recebe o valor original de A

    // saída dos novos valores
    printf("\nNovos valores:\n");
    printf("A = %d\n", A);
    printf("B = %d\n", B);
    printf("C = %d\n", C);

    return 0;
}

