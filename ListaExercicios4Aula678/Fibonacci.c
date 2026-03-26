#include <stdio.h>
#include <stdlib.h>

int main() {
    int x, i;
    int t1=0, t2=1, p;
    int soma=0;

    printf("digite a quantidade de termos da serie de Fibonacci: ");
    scanf("%d", &x);

    if (x<=0) {
        printf("a quantidade de termos deve ser maior do que zero.\n");
        return 0;
    }

    printf("serie de Fibonacci: \n");
    for (i=1; i<=x; i++) {
        printf("%d", t1);
        soma+=t1;
        p=t1+t2;
        t1=t2;
        t2=p;
    }

    printf("\nsoma dos %d primeiros termos: %d\n", x, soma);

    system("pause");
    return 0;
}