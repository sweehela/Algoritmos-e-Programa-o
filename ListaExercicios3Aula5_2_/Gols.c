#include <stdio.h>
#include <stdlib.h>

int main() {
    int gg, gi;

    //leitura
    printf("digite o numero de gols do Gremio: ");
    scanf("%d", &gg);
    printf("digite o numero de gols do Inter: ");
    scanf("%d", &gi);

    //resultado
    if (gg>gi) {
        printf("vencedor: Gremio\n");
    } else if (gi>gg) {
        printf("vencedor: Inter\n");
    } else {
        printf ("empate\n");
    }

    system("pause");
    return 0;
}