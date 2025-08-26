#include <stdio.h>
#include <math.h> // M_PI (valor de p)

int main() {
    float base, altura, lado, raio, baseMaior, baseMenor, diagonalMaior, diagonalMenor;
    float areaTriangulo, areaQuadrado, areaCirculo, areaTrapezio, areaRetangulo, areaLosango;

    // Triângulo
    printf("Digite a base do triangulo: ");
    scanf("%f", &base);
    printf("Digite a altura do triangulo: ");
    scanf("%f", &altura);
    areaTriangulo = (base * altura) / 2;
    printf("Area do triangulo: %.2f\n\n", areaTriangulo);

    // Quadrado
    printf("Digite o lado do quadrado: ");
    scanf("%f", &lado);
    areaQuadrado = lado * lado;
    printf("Area do quadrado: %.2f\n\n", areaQuadrado);

    // Círculo
    printf("Digite o raio do circulo: ");
    scanf("%f", &raio);
    areaCirculo = M_PI * pow(raio, 2);
    printf("Area do circulo: %.2f\n\n", areaCirculo);

    // Trapézio
    printf("Digite a base maior do trapezio: ");
    scanf("%f", &baseMaior);
    printf("Digite a base menor do trapezio: ");
    scanf("%f", &baseMenor);
    printf("Digite a altura do trapezio: ");
    scanf("%f", &altura);
    areaTrapezio = ((baseMaior + baseMenor) * altura) / 2;
    printf("Area do trapezio: %.2f\n\n", areaTrapezio);

    // Retângulo
    printf("Digite a base do retangulo: ");
    scanf("%f", &base);
    printf("Digite a altura do retangulo: ");
    scanf("%f", &altura);
    areaRetangulo = base * altura;
    printf("Area do retangulo: %.2f\n\n", areaRetangulo);

    // Losango
    printf("Digite a diagonal maior do losango: ");
    scanf("%f", &diagonalMaior);
    printf("Digite a diagonal menor do losango: ");
    scanf("%f", &diagonalMenor);
    areaLosango = (diagonalMaior * diagonalMenor) / 2;
    printf("Area do losango: %.2f\n", areaLosango);

    return 0;
}

