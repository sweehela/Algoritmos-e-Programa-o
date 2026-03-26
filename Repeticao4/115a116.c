#include <stdio.h>
#include <stdlib.h>

int main() {
    int a, b, menor, maior, soma=0;

    printf("digite o primeiro valor: ");
    scanf("%d", &a);
    printf("digite o segundo valor: ");
    scanf("%d", &b);

    if (a<b) {
        menor=a;
        maior=b;
    } else {
        menor=b;
        maior=a;
    }

    for (int i=menor; i<=maior; i++) {
        soma+=i;
    }

    printf("a soma dos numeros inteiros entre %d e %d e: %d\n", menor, maior, soma);
    
    system("pause");
    return 0;
}