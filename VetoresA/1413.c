/*Ler 2 vetores: R de 5 elementos e S de 10 elementos. Gere um vetor X de 15 elementos cuja as 5
primeiras posições contenha os elementos de R e as 10 últimas posições os elementos de S. Escrever o
vetor X.*/
#include <stdio.h>
#include <stdlib.h>

int main() {
    int r[5], s[10], x[15];
    int i;

    printf("digite 5 elementos para o vetor r:\n");
    for (i=0; i<5; i++) {
        scanf("%d", &r[i]);
    }

    printf("digite 10 elementos para o vetor s:\n");
    for (i=0; i<10; i++) {
        scanf("%d", &s[i]);
    }

    for (i=0; i<5; i++) {
        x[i]=r[i];
    }

    for(i=0; i<10; i++) {
        x[5+i]=s[i];
    }

    printf("vetor x gerado:\n");
    for (i=0; i<15; i++) {
        printf("%d ", x[i]);
    }
    printf("\n");

    system("pause");
    return 0;
}