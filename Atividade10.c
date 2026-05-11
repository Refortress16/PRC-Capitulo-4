#include <stdio.h>

int main() {
    int a, b;

    // Entrada de dados
    printf("Digite o valor de A: ");
    scanf("%d", &a);
    printf("Digite o valor de B: ");
    scanf("%d", &b);

    printf("\nValores originais: A = %d, B = %d\n", a, b);

    // Lógica da troca aritmética
    a = a + b; 
    b = a - b; 
    a = a - b; 

    // Saída dos resultados
    printf("Valores trocados:  A = %d, B = %d\n", a, b);

    return 0;
}