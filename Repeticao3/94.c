#include <stdio.h>
#include <stdlib.h>

int main() {
    int senhac=2009;
    int senha;
    int t=0;

    do {
        printf("digite a senha: ");
        scanf("%d", &senha);
        t++;

        if (senha!=senhac) {
            printf("acesso negado\n");
        }

    } while (senha!=senhac);
    printf("acesso permitido\n");
    printf("numero de tentativas: %d\n", t);

    system("pause");
    return 0;
}