#include <stdio.h>
#include <stdlib.h>

int main() {
    float n1, n2, media;

    //leitura
    printf("digite a nota da primeira avaliação: ");
    scanf("%f", &n1);
    printf("digite a nota da segunda avaliação: ");
    scanf("%f", &n2);

    //media
    media=(n1+n2)/2;
    printf("media: %.1f\n", media);

    //situação
    if (media>=7) {
        printf("situação: APROVADO\n");
    } else if (media>=3) {
        printf("situação: EXAME\n");
    } else {
        printf("situação: REPROVADO\n");
    }

    system("pause");
    return 0;
}