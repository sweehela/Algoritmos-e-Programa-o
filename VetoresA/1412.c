/*Ler um vetor X de 10 elementos. A seguir copie todos os valores negativos de vetor X para o vetor
R (sem deixar elementos vazios entre os valores copiados). Escrever o vetor R.*/
#include <stdio.h>
#include <stdlib.h>

int main() {
    int x[10], r[10];
    int i, j=0;

    printf("digite 10 valores para o vetor x:\n");
    for (i=0; i<10; i++) {
        printf("x[%d}: ", i);
        scanf("%d", &x[i]);

        if (x[i]<0) {
            r[j]=x[i];
            j++;
        }
    }

    if (j==0) {
        printf("\nnenhum valor negativo foi encontrado.\n");
    } else {
        printf("\nvalores negativos no vetor r:\n");
        for (i=0; i<j; i++) {
            printf("r[%d]=%d\n", i, r[i]);
        }
    }

    system("pause");
    return 0;
}