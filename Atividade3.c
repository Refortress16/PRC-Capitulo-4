#include <stdio.h>

int main() {
    float peso_gramas, preco_quilo, valor_pagar;

    // Definição do preço por quilo
    preco_quilo = 45.90;

    // Entrada de dados
    printf("Digite o peso do prato (em gramas): ");
    scanf("%f", &peso_gramas);

    // Processamento
    // Convertemos gramas para quilos dividindo por 1000
    valor_pagar = (peso_gramas / 1000) * preco_quilo;

    // Saída do resultado formatada com 2 casas decimais
    printf("Peso: %.3f kg\n", peso_gramas / 1000);
    printf("Valor a pagar: R$ %.2f\n", valor_pagar);

    return 0;
}