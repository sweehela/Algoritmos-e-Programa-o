/*Ler um vetor D de 10 elementos. Retire todos os valores nulos ou negativos do vetor D. Escrever o
vetor após a retirada dos nulos e negativos.*/
#include <stdio.h>
#include <stdlib.h>

int main() {
    int d[10], r[10];
    int i, j=0;

    printf("digite 10 valores:\n");
    for(i=0; i<10; i++) {
        scanf("%d", &d[i]);
    }

    for(i=0; i<10; i++) {
        if(d[i]>0) {
            r[j]=d[i];
            j++;
        }
    }

    printf("vetor apos retirada dos valores nulos ou negativos:\n");
    for(i=0; i<j; i++) {
        printf("%d ", r[i]);
    }
    printf("\n");

    system("pause");
    return 0;
}