#include <stdio.h>
#include <stdlib.h>

int main() {
    int l;
    float med;

    //leitura
    printf("digite o numero de lados (3, 4, ou 5): ");
    scanf("%d", &l);

    //tipo de poligono
    if (l==3) {
        //leitura
        printf("digite a medida do lado do triagulo: ");
        scanf("%f", &med);

        float perimetro=3*med;
        printf("triangulo | perimetro: %.2f\n", perimetro);

    } else if (l==4) {
        //leitura
        printf("digite a medida do lado do quadrado: ");
        scanf("%f", &med);

        float area=med*med;
        printf("quadrado | area: %.2f\n", area);

    } else if (l==5) {
        printf("pentagono\n");

    } else if (l<3) {
        printf("nao e um poligono.\n");

    } else {
        printf("poligono nao identificado\n");
    }

    system("pause");
    return 0;
}