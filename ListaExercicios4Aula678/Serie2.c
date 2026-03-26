#include <stdio.h>
#include <stdlib.h>

int main() {
    int N, i;
    double S=0.0;

    printf("digite um valor inteiro positivo: ");
    scanf("%d", &N);

    if (N<=0) {
        printf("digite um valor inteiro positivo.\n");
        return 1;
    }

    for (i=1; i<=N; i++) {
        S+=1.0/i;
    }

    printf("o valor para N=%d e: %.10lf\n", N, S);

    system("pause");
    return 0;
}