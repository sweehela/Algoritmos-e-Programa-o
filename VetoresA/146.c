/*Ler um vetor X de 10 elementos. Crie um vetor Y da seguinte forma. Os elementos de ordem par de
Y (elementos com índice 0,2,4,6,8) receberão os respectivos elementos de X multiplicados por 2. Os
elementos de ordem ímpar de Y (elementos com índices 1,3,5,7,9) receberão os respectivos elementos de
X multiplicados por 3. Escrever o vetor Y.*/
#include <stdio.h>
#include <stdlib.h>

int main() {
    int x[10], y[10];
    int i;

    printf("digite 10 numeros para o vetor x:\n");
    for (i=0; i<10; i++) {
        printf("x[%d]: ", i);
        scanf("%d", &x[i]);
    }
    for (i=0; i<10; i++) {
        if (i%2==0) {
            y[i]=x[i]*2;
        } else {
            y[i]=x[i]*3;
        }
    }
    printf("\nvetor y:\n");
    for (i=0; i<10; i++) {
        printf("y[%d] = %d\n", i, y[i]);
    }
    system("pause");
    return 0; 
}