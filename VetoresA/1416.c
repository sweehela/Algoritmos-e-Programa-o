/*Ler um vetor M de 10 elementos. Troque a seguir o 1o. elemento com o 6o., o 2o. com o 7o.,etc. até
o 5o. com 10o. e escreva o vetor M assim modificado.*/
#include <stdio.h>
#include <stdlib.h>

int main() {
    int m[10];
    int i, temp;

    printf("digite 10 elementos para o vetor m:\n");
    for (i=0; i<10; i++) {
        scanf("%d", &m[i]);
    }

    for (i=0; i<5; i++) {
        temp=m[i];
        m[i]=m[i+5];
        m[i+5]=temp;
    }

    printf("vetor m modificado:\n");
    for (i=0; i<10; i++) {
        printf("%d ", m[i]);
    }
    printf("\n");

    system("pause");
    return 0;
}