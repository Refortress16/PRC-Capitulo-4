#include <stdio.h>

int main() {
    float nota1, nota2, nota3, nota4, media;
    
    printf("Informe a Primeira nota: ");
    scanf("%f", &nota1);
    
    printf("Informe a Segunda nota: ");
    scanf("%f", &nota2);
    
    printf("Informe a Teceira nota: ");
    scanf("%f", &nota3);
    
    printf("Informe a Quarta nota: ");
    scanf("%f", &nota4);

    media = (nota1 + nota2 + nota3 + nota4) / 4;
    
    printf("A média do aluno é: %2.f\n", media);
    
        return 0;
        
}
    
