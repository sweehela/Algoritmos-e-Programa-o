#include <stdio.h>
#include <stdlib.h>

int main() {
    int num;

    while(1) {
        printf("digite um numero: ");
        scanf("%d", &num);

        if (num==0) {
            break;
        } else if (num>0) {
            printf("positivo\n");
        } else {
            printf("negativo\n");
        }
    }

    system("pause");
    return 0;
}