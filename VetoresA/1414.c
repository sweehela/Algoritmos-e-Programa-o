/*Ler um vetor Q de 10 posições (aceitar somente números positivos-se o valor informado for
negativo ou zero a leitura deverá ser repetida). Escreva a seguir o valor do maior elemento de Q e a
respectiva posição(índice) que ele ocupa no vetor.*/
#include <stdio.h>
#include <stdlib.h>

int main() {
    int q[10];
    int i, maior, pos;

    for (i=0; i<10; i++) {
        do {
            printf("digite um numero positivo para [%d]: ", i);
            scanf("%d", &q[i]);
            if (q[i]<=0) {
                printf("valor invalido, digite um numero positivo.\n");
            }
        } while (q[i]<=0);
    }

    maior=q[0];
    pos=0;

    for (i=1; i<10; i++) {
        if (q[i]>maior) {
            maior=q[i];
            pos=i;
        }
    }

    printf("maior valor: %d\n", maior);
    printf("posicao do maior valor: %d\n", pos);

    system("pause");
    return 0;
}