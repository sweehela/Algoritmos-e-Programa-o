/* Ler um vetor B de 10 elementos e um valor X. Escreva as posições (índices) do vetor B em que
aparece um valor igual a X.*/
#include <stdio.h>
#include <stdlib.h>

int main() {
    int b[10];
    int x, i;
    int enc=0;

    printf("digite 10 numeros para o vetor b:\n");
    for (i=0; i<10; i++) {
        printf("b[%d]: ", i);
        scanf("%d", &b[i]);
    }
    printf("digite o valor x a ser procurado: ");
    scanf("%d", &x);
    printf("\n o valor %d aparece nas posicoes: ", x);
    for (i=0; i<10; i++) {
        if (b[i]==x) {
            printf("%d ", i);
            enc=1;
        }
    }
    if (!enc) {
        printf("nenhuma.");
    }
system("pause");
return 0;
}