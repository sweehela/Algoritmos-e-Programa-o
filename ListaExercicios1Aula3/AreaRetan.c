#include <stdio.h>
#include <stdlib.h>
int main() {
    float base, altura, area;

    // base
    printf("digite a base do retangulo: ");
    scanf("%f", &base);

    //altura
    printf("digite a altura do retangulo: ");
    scanf("%f", &altura);

    //calculo
    area=base*altura;

    //resultado
    printf("a area do retangulo e: %.2f\n", area);
    
    system("pause");
    return 0;
}
