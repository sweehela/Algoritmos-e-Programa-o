#include <stdio.h>
#include <stdlib.h>

int main() {
    float n1, n2;

    //entrada
    printf("digite o primeiro numero: ");
    scanf("%f", &n1);
    printf("digite o segundo numero: ");
    scanf("%f", &n2);

    //resultado
    if (n1>n2) {
        printf("o maior numero e: %.2f\n", n1);
    }else if(n2>n1) {
        printf("o maior numero e: %.2f\n", n2);
        }else{
        printf("os dois numeros sao iguais.\n");
        }

        system ("pause");
        return 0;
    }