#include <stdio.h>

int main() {
    int dias;
    float valor_bruto, valor_liquido, imposto;
    const float DIARIA = 150.00;

    printf("--- Calculo de Pagamento: Encanador ---\n\n");

    // Solicitação dos dias
    printf("Digite o numero de dias trabalhados: ");
    scanf("%d", &dias);

    // Cálculos
    valor_bruto = dias * DIARIA;
    imposto = valor_bruto * 0.08; 
    valor_liquido = valor_bruto - imposto;

    // Resultados
    printf("\n -- Detalhamento do Pagamento -- ");
    printf("\nDias trabalhados: %d", dias);
    printf("\nValor Bruto:      R$ %.2f", valor_bruto);
    printf("\nImposto (8%%):     R$ %.2f", imposto);
    printf("\n---------------------------------");
    printf("\nValor Liquido:    R$ %.2f\n", valor_liquido);

    return 0;
}