#include <stdio.h>
#include <stdlib.h>

int main() {
    int i, v;
    int neg=0;
    int dentro=0, fora=0;
    float soma = 0;

    for (i = 1; i <= 10; i++) {
        printf("Digite o v %d: ", i);
        scanf("%d", &v);

        if (v<0) {
            neg++;
        }

        if (v>=10&&v<=20) {
            dentro++;
        } else {
            fora++;
        }

        soma+=v;
    }

    printf("\n11.1 - Quantidade de valores negativos: %d\n", neg);
    printf("11.2 - Dentro do intervalo [10, 20]: %d\n", dentro);
    printf("11.2 - Fora do intervalo: %d\n", fora);
    printf("11.3 - Média aritmética: %.2f\n", soma/10);

    system("pause");
    return 0;

}