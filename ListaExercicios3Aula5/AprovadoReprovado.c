#include <stdio.h>
#include <stdlib.h>

int main() {
    int codigo;
    float n1, n2, n3, maior, media;

    //entrada
    printf("digite o codigo do aluno: ");
    scanf("%d", &codigo);
    printf("digite a primeira nota: ");
    scanf("%f", &n1);
    printf("digite a segunda nota: ");
    scanf("%f", &n2);
    printf("digite a terceira nota: ");
    scanf("%f", &n3); 

    //calculo
    if (n1>=n2&&n1>=n3) {
        maior=n1;
        media=(n1*4+n2*3+n3*3)/10;
    }else if(n2>=n1&&n2>=n3) {
        maior=n2;
        media=(n1*3+n2*4+n3*3)/10;
    }else{
        media=(n1*3+n2*3+n3*4)/10;
    }

    //resultado
    printf("codigo do aluno: %d\n", codigo);
    printf("notas: %.2f, %.2f, %.2f\n", n1, n2, n3);
    printf("media ponderada: %.2f\n", media);
    
    if (media>=5) {
        printf("resultado: aprovado\n");
    }else{
        printf("reprovado\n");
    }

    system ("pause");
    return 0;
}