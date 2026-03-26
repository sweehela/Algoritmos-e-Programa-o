#include <stdio.h>
#include <stdlib.h>

int main() {
    float n1, n2, r;

    printf("digite o primeiro valor: ");
    scanf("%f", &n1);
    printf("digite o segundo valor: ");
    scanf("%f", &n2);

    while(n2==0) {
        printf("valor invalido, digite um valor difetene de zero: ");
        scanf("%f", &n2);
    }

    r=n1/n2;
    printf("resultado da divisao: %.2f\n", r);

    printf("digite o primeiro valor: ");
    scanf("%f", &n1);

    do {
        printf("digite o segundo valor: ");
        scanf("%f", &n2);

        if (n2==0) {
            printf("valor invalido.\n");
        }

    } while (n2==0);

    r=n1/n2;
    printf("resultado da divisao: %.2f\n", r);

    system("pause");
    return 0;
}