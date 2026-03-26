#include <stdio.h>
#include <stdlib.h>

int main() {
    int i, num, j;
    int fatorial, soma;

    for (i=1; i<=10; i++) {
        printf("digite o %d numero inteiro positivo: ", i);
        scanf("%d", &num);

        if (num<=0) {
            printf("numero invalido, digite apenas positivos.\n");
            i--;
            continue;
        }

        if (num<7) {
            fatorial=1;
            for (j=1; j<=num; j++) {
                fatorial*=j;
            }
            printf("fatorial de %d=%d\n", num, fatorial);
        }else {
            soma=0;
            for (j=1; j<=num; j++) {
                soma+=j;
            }
            printf("soma de 1 ate %d = %d\n", num, soma);
        }
    }

    system("pause");
    return 0;
}