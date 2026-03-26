#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, i;
    int num=8;
    int den=3;
    int subtrair=4;
    float termo, soma=1.0;

    printf("digite o numero de termo da serie(inteiro positivo): ");
    scanf("%d", &n);

    if (n<=0) {
        printf("valor invalido, o numero de termos deve ser positivo.\n");
        return 1;
    }

    printf("termo 1: 1.000000\n");

    for (i=2; i<=n; i++) {
        termo=(float)(num-subtrair)/(float)den;
        printf("termo %d: (%d - %d)/%d = %.6f\n", i, num, subtrair, den, termo);
        soma+=termo;

        num+=4;
        den+=2;
        subtrair=(subtrair==4) ?3:4;
    }
    
    printf("soma dos %d termos: %.6f\n", n, soma);

    system("pause");
    return 0;
}