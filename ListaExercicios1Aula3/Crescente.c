#include <stdio.h>
#include <stdlib.h>

int main() {
    int a, b;

    //valores
    printf("digite o primeiro valor: ");
    scanf("%d", &a);
    printf("digite o segundo valor: ");
    scanf("%d", &b);

    //obs
    if (a==b) {
        printf("erro: os valores não podem ser iguais.\n");
        return 1;
    }

    //resultado
    if (a<b) {
        printf("ordem crescente: %d, %d\n", a, b);
    }else{
        printf("ordem crescente: %d, %d\n", b, a);
    }

    system ("pause");
    return 0;

}