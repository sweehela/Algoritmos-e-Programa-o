/*Preencher um vetor A de 10 elementos(índices de 0 a 9) com os números inteiros
10,20,30,40,50,...,100. Escrever o vetor A após o seu total preenchimento.*/
#include <stdio.h>
#include <stdlib.h>

int main() {
    int A[10];
    int i;

    for (i=0; i<10; i++) {
        A[i]=(i+1)*10;
    }

    printf("valores no vetor A:\n");
    for (i=0; i<10; i++) {
        printf("%d ", A[i]);
    }

    system("pause");
    return 0;
}