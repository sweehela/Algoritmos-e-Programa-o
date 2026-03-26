#include <stdio.h>
#include <stdlib.h>

int main() {
    float a, b, c;

    //entrada
    printf("digite o valor do lado A: ");
    scanf("%f", &a);
    printf("digite o valor do lado B: ");
    scanf("%f", &b);
    printf("digite o valor do lado C: ");
    scanf("%f", &c);

    //resultado
    if (a<b+c&&b<c+a&&c<a+b) {
        printf("os valores podem formar um triangulo\n");
    }else{
        printf("os valores não podem formar um triangulo\n");
    }

    system("pause");
    return 0;
}