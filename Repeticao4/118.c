#include <stdio.h>
#include <stdlib.h>

int main() {
    int n=1;
    int soma=0;

    while (soma<=100) {
        soma+=n;
        n++;
    }

    printf("quantidade de numeros necessarios: %d\n", n-1);
    printf("soma total: %d\n", soma);

    system("pause");
    return 0;
}