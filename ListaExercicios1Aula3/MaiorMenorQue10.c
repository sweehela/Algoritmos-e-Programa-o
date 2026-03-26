#include <stdio.h>
#include <stdlib.h>

int main() {
    int valor;

    //valor
    printf("digite um valor: ");
    scanf("%d", &valor);

    //resultado
    if (valor>10) {
        printf("É MAIOR QUE 10!\n");
    } else {
        printf("NÃO É MAIOR QUE 10!\n");
    }

    system ("pause");
    return 0;
}