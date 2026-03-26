/*Ler 2 vetores X e Y de 10 elementos cada um (ocupando as posições de 0 a 9 em cada vetor).
Intercalar os elementos desses 2 vetores formando assim, um novo vetor R de 20 elementos, onde nas
posições pares de R (0,2,4,...,8) estejam os elementos de X e nas posições ímpares (1,3,...,9) os elementos
de Y. Após a geração completa do vetor R, escreva-o.*/
#include <stdio.h>

int main() {
    int x[10], y[10], r[20];
    int i;

    for(i=0; i<10; i++) {
        printf("digire o elemento %d de x: ", i);
        scanf("%d", &x[i]);
    }

    for(i=0; i<10; i++) {
        printf("digite o elemento %d de y: ", i);
        scanf("%d", &y[i]);
    }

    for(i=0; i<10; i++) {
        r[2*i]=x[i];
        r[2*i+1]=y[i];
    }

    printf("vetor r intercalado:\n");
    for(i=0; i<20; i++) {
        printf("%d ", r[i]);
    }

    return 0;
}
