#include <stdio.h>
#include <stdlib.h>

int main() {
    int cod;
    int alcool=0, gasolina=0, diesel=0;

    while (1) {
        printf("informe o tipo de combustivel (1.alcool 2.gasolina 3.diesel 4.fim): ");
        scanf("%d", &cod);

        if (cod==1) {
            printf("alcool\n");
            alcool++;
        } else if (cod==2) {
            printf("gasolina\n");
            gasolina++;
        } else if (cod==3) {
            printf("diesel\n");
            diesel++;
        } else if (cod==4) {
            break;
        } else {
            printf("codigo invalido.\n");
        }
    }

    printf("muito obrigado\n");
    printf("alcool: %d\n", alcool);
    printf("gasolina: %d\n", gasolina);
    printf("diesel: %d\n", diesel);

    system("pause");
    return 0;
}