#include <stdio.h>
#include <stdlib.h>

int main() {
    int i, num;
    int pares=0, impares=0;
    int somap=0, somai=0;

    for (i=1; i<=10; i++) {
        printf("digite o %d numero inteiro: ", i);
        scanf("%d", &num);

        if (num%2==0) {
            pares++;
            somap+=num;
        } else {
            impares++;
            somai+=num;
        }
    }

    float mediai=0;
    if (impares>0) {
        mediai=(float)somai/(float)impares;
    }

    printf("\nquantidade de numeros pares: %d\n", pares);
    printf("soma dos numeros pares: %d\n", somap);
    printf("quantidade de numeros impares: %d\n", impares);
    printf("media dos numeros impares: %.2f\n", mediai);

    system("pause");
    return 0;
}
