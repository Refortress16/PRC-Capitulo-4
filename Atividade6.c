#include <stdio.h>
#include <math.h>

int main() {
    // Declaração de variáveis com precisão dupla
    double raio, altura, volume;

    printf("--- Calculadora de Volume (Cilindro) ---\n\n");

    // Entrada de dados
    printf("Digite o valor do raio da lata: ");
    scanf("%lf", &raio);

    printf("Digite o valor da altura da lata: ");
    scanf("%lf", &altura);

    // Cálculo do volume: V = pi * R² * H
    volume = M_PI * pow(raio, 2) * altura;

    // Saída formatada com 2 casas decimais
    printf("\nO volume da lata de oleo e: %.2lf unidades de volume.\n", volume);

    return 0;
}