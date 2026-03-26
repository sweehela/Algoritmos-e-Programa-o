#include <stdio.h>
#include <stdlib.h>

int main() {
    float x, y;

    //leitura
    printf("digite as coordenadas X e Y (nenhuma deve ser zero): \n");
    scanf("%f %f", &x, &y);

    //quadrante
    if (x==0&&y==0) {
        printf("o ponto esta na origem, nao esta em nenhum quadrante.\n");
    } else if (x==0||y==0) {
        printf("o ponto esta sobre um dos eixos, não está em nenhum quadrante.\n");
    } else if (x>0&&y>0) {
        printf("o ponto esta no primeiro quadrante.\n");
    } else if (x<0&&y>0) {
        printf("o ponto esta no segundo quadrante.\n");
    } else if (x<0&&y<0) {
        printf("0 ponto esta no terceiro quadrante.\n");
    } else if (x>0&&y<0) {
        printf("o ponto esta no quarto quadrante.\n");
    }

    system("pause");
    return 0;
}