#include <stdio.h>

//questão 21

int main() {
    float produto1, produto2, produto3, produto4, produto5;
    float total, pagamento, troco;

    printf("Digite o valor do produto 1: R$ ");
    scanf("%f", &produto1);

    printf("Digite o valor do produto 2: R$ ");
    scanf("%f", &produto2);

    printf("Digite o valor do produto 3: R$ ");
    scanf("%f", &produto3);

    printf("Digite o valor do produto 4: R$ ");
    scanf("%f", &produto4);

    printf("Digite o valor do produto 5: R$ ");
    scanf("%f", &produto5);

    total = produto1 + produto2 + produto3 + produto4 + produto5;

    printf("Digite o valor pago: R$ ");
    scanf("%f", &pagamento);

    // Cálculo do troco
    troco = pagamento - total;

    // resultado
    printf("\nTotal da compra: R$ %.2f\n", total);
    printf("Troco a ser devolvido: R$ %.2f\n", troco);

    return 0;
}

