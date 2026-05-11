#include <stdio.h>

int main() {
    int Tsegundos, horas, minutos, segundos, resto;

    // Entrada de dados
    printf("Digite a quantidade de segundos: ");
    scanf("%d", &Tsegundos);

    // Processamento
    horas = Tsegundos / 3600; // Parte inteira das horas
    resto = Tsegundos % 3600; // O que sobra das horas

    minutos = resto / 60;  // Parte inteira dos minutos
    segundos = resto % 60; // O que sobra dos minutos (segundos finais)

    // Saída formatada
    // O %02d serve para colocar um zero a esquerda se o número for menor que 10
    printf("%d SEGUNDOS ---> %02d:%02d:%02d\n", Tsegundos, horas, minutos, segundos);

    return 0;
}
