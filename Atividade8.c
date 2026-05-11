#include <stdio.h>

int main() {
    int qtd_lata, qtd_garrafa_pequena, qtd_garrafa_grande;
    float total_litros;

    printf("--- Distribuidora Meia Cola - Calculo de Litragem ---\n\n");

    // Entrada de dados para cada formato
    printf("Quantidade de latas (355ml): ");
    scanf("%d", &qtd_lata);

    printf("Quantidade de garrafas (600ml): ");
    scanf("%d", &qtd_garrafa_pequena);

    printf("Quantidade de garrafas (2L): ");
    scanf("%d", &qtd_garrafa_grande);

    // Cálculo do total em litros
    // Multiplicamos a quantidade pelo valor correspondente em litros
    total_litros = (qtd_lata * 0.355) + (qtd_garrafa_pequena * 0.600) + (qtd_garrafa_grande * 2.0);

    // Saída do resultado
    printf("\n--------------------------------------------");
    printf("\nO volume total de refrigerante e: %.2f litros\n", total_litros);

    return 0;
}