#include <stdio.h>
#include <stdlib.h>

int main() {
    float v1, v2, resultado;
    int op;

    //leitura
    printf("digite o primeiro valor: ");
    scanf("%f", &v1);
    printf("digite o segundo valor: ");
    scanf("%f", &v2);

    //operaçoes
    printf("escolha a operaçao:\n");
    printf("1 | adiçao\n");
    printf("2 | subtraçao\n");
    printf("3 | divisao\n");
    printf("4 | multiplicaçao\n");
    printf("digite o codigo da operaçao (1 a 4): ");
    scanf("%d", &op);

    if (op==1) {
        resultado=v1+v2;
        printf("resultado da adiçao: %.2f\n", resultado);
    } else if (op==2) {
        resultado=v1-v2;
        printf("resultado da subtraçao: %.2f\n", resultado);
    } else if (op==3) {
        if (v2!=0) {
            resultado=v1/v2;
            printf("resultado da divisao: %.2f\n", resultado);
        } else {
            printf("erro: divisao por zero.\n");
        }
    } else if (op==4) {
        resultado=v1*v2;
        printf("resultado da multiplicaçao: %.2f\n", resultado);
    } else {
        printf("codigo de operaçao invalido.\n");
    }

    system("pause");
    return 0;
}