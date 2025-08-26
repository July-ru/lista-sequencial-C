#include <stdio.h>
#include <math.h> // pra função pow()

int main() {
    double base, expoente, resultado;

    printf("Digite o primeiro numero (base): ");
    scanf("%lf", &base);

    printf("Digite o segundo numero (expoente): ");
    scanf("%lf", &expoente);

    // cálculo da potência
    resultado = pow(base, expoente);

    printf("%.2lf elevado a %.2lf = %.2lf\n", base, expoente, resultado);

    return 0;
}

