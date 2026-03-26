#include <stdio.h>
#include <stdlib.h>

int main () {
    float valor;

    //entrada
    printf("digite um valor: ");
    scanf("%f", &valor);

    //resultado
    if (valor>=0) {
        printf("o valor e positivo.\n");
    }else{
        printf("o valor e negativo).\n");
    }

    system ("pause");
    return 0;
}