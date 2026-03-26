#include <stdio.h>
#include <stdlib.h>

int main() {
    float n1, n2, n3, media;

    //notas
    printf("digite a primeira nota (peso 2): ");
    scanf("%f", &n1);
    printf("digite a segunda nota (peso 3): ");
    scanf("%f", &n2);
    printf("digite a terceira nota (peso 5): ");
    scanf("%f", &n3);

    //calculo
    media=(n1*2+n2*3+n3*5)/10;

    //resultado
    printf("\nA media final do aluno e: %.2f\n", media);
    
    system ("pause");
    return 0;
}