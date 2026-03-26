#include <stdio.h>
#include <stdlib.h>

int main() {
    int a, b, c;
    int maior, soma;
    int menor, meio;

    //leitura
    printf("digite 3 valores distintos:\n");
    scanf("%d %d %d", &a, &b, &c);

    //maior
    if (a > b && a > c) {
        maior = a;
    } else if (b > a && b > c) {
        maior = b;
    } else {
        maior = c;
    }

    //maior, menor, meio
    if (a < b && a < c) {
        menor = a;
        if (b < c) {
            meio = b;
        } else {
            meio = c;
        }
    } else if (b < a && b < c) {
        menor = b;
        if (a < c) {
            meio = a;
        } else {
            meio = c;
        }
    } else {
        menor = c;
        if (a < b) {
            meio = a;
        } else {
            meio = b;
        }
    }

    //soma
    soma = meio + maior;

    //resultado
    printf("maior valor: %d\n", maior);
    printf("soma dos dois maiores: %d\n", soma);
    printf("valores em ordem crescente: %d %d %d\n", menor, meio, maior);

    system("pause");
    return 0;
}