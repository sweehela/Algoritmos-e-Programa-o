/*Ler um vetor C de 10 elementos inteiros. Após o término da leitura, trocar todos os valores negativos
do vetor C por 0. Após todas as trocas terem sido efetuadas, escrever o vetor C.*/
#include <stdio.h>
#include <stdlib.h>

int main() {
    int C[10];
    int i;

    printf("digite 10 numeros inteiros:\n");
    for (i=0; i<10; i++) {
        printf("C[%C]: ", i);
        scanf("%d", &C[i]);
    }

    for (i=0; i<10; i++) {
        if (C[i]<0) {
            C[i]=0;
        }
    }

    printf("vetor C apos substituir valores negativos por 0:\n");
    for (i=0; i<10; i++) {
        printf("%d ", C[i]);
    }

    system("pause");
    return 0;
}