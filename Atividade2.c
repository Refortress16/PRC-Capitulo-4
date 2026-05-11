#include <stdio.h>

int main() {
    int dia, mes, dias_passados;

    // Entrada de dados
    printf("Digite o dia: ");
    scanf("%d", &dia);
    printf("Digite o mes: ");
    scanf("%d", &mes);

    /* Calculo:
       (mes - 1) garante que contaremos apenas os meses que ja terminaram.
       Se estamos em Abril (mes 4), 3 meses inteiros se passaram (Jan, Fev, Mar).
    */
    dias_passados = (mes - 1) * 30 + dia;

    // Saida do resultado
    printf("Se passaram %d dias desde o inicio do ano.\n", dias_passados);

    return 0;
}