/*Ler um vetor A de 10 elementos e um valor V. Conte e escreva quantas vezes o valor V ocorre no
vetor A.*/
#include <stdio.h>
#include <stdlib.h>

int main() {
    int a[10];
    int v, i, cont=0;

    printf("digite 10 numeros para o vetor a:\n");
    for (i=0; i<10; i++) {
        printf("a[%d]: ", i);
        scanf("%d", &a[i]);
    }
    printf("digite o valor v a ser procurado: ");
    scanf("%d", &v);

    for (i=0; i<10; i++) {
        if (a[i]==v) {
            cont++;
        }
    }
    printf("\no valor %d aparece %d vez(es) no vetor a.\n", v, cont);

    system("pause");
    return 0;
}