/*Ler um vetor C para armazenar 10 códigos e uma variável A que contenha um código. Escrever a
mensagem ACHEI se o código armazenado em A estiver no vetor C, e NÃO ACHEI caso contrário.*/
#include <stdio.h>
#include <stdlib.h>

int main() {
    int c[10];
    int a;
    int i, found=0;

    printf("digite 10 codigos:\n");
    for (i=0; i<10; i++) {
        printf("c[%d]: ", i);
        scanf("%d", &c[i]);
    }

    printf("digite o codigo a procurar (a): ");
    scanf("%d", &a);

    for (i=0; i<10; i++) {
        if (c[i]==a) {
            found=1;
            break;
        }
    }

    if (found) {
        printf("found\n");
    } else {
        printf("not found\n");
    }

    system("pause");
    return 0;
}