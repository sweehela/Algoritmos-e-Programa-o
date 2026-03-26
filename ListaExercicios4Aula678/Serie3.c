#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main() {
    double x, soma=1.0, termo;
    int i;

    printf("digite o valor de x(diferente de zero): ");
    scanf("%lf", &x);

    if (x==0) {
        printf("x nao pode ser zero.\n");
        return 1;
    }

    printf("termo 1: 1\n");

    for (i=1; i<20; i++) {
        termo=1.0/pow(x, i);
        soma+=termo;
        printf("termo %d: 1/%.2f^%d=%.6f\n", i+1, x, i, termo);
    }

    printf("soma dos 20 primeiros termos: %.6f\n", soma);

    system("pause");
    return 0;
}