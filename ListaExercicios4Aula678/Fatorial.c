#include <stdio.h>
#include <stdlib.h>

int main() {
    int num, i;
    unsigned long long fatorial=1;

    printf("digite um numero inteiro positivo: ");
    scanf("%d", &num);

    if(num<0) {
        printf("fatorial nao e definido para numeros negativos.\n");
    } else {
        for (i=1; i<=num; i++) {
            fatorial*=i;
        }
        printf("fatorial de %d e %llu\n", num, fatorial);
    }

    system("pause");
    return 0;
}