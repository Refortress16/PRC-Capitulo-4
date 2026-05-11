#include <stdio.h>

int main() {
    float qtd_latao, cobre, zinco;

    printf("--- Calculo de Componentes do Latao ---\n\n");

    // Solicita a quantidade total de latão
    printf("Quantos quilos de latao voce deseja produzir? ");
    scanf("%f", &qtd_latao);

    // Cálculos baseados na proporção 7:3 (total de 10 partes)
    cobre = qtd_latao * 0.7; // 7 partes de 10
    zinco = qtd_latao * 0.3; // 3 partes de 10

    // Exibição dos resultados
    printf("\nPara produzir %.2f kg de latao, voce precisara de:\n", qtd_latao);
    printf("- Cobre: %.2f kg\n", cobre);
    printf("- Zinco: %.2f kg\n", zinco);

    return 0;
}