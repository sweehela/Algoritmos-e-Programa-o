#include <stdio.h>
#include <stdlib.h>

int main() {
    int anos, meses, dias, idadeemdias;

    //dados
    printf("digite sua idade em anos: ");
    scanf("%d", &anos);
    printf("digite os meses além dos anos: ");
    scanf("%d", &meses);
    printf("digite os dias alem dos meses: ");
    scanf("%d", &dias);

    //calculo
    idadeemdias=(anos*365)+(meses*30)+dias;

    //resultado
    printf("a idade expressa apenas em dias e: %d dias\n", idadeemdias);

    system ("pause");
    return 0;
}