#include <stdio.h>
#include <stdlib.h>

int main() {
    int golsi, golsg;
    int vi=0, vg=0, emp=0, total=0;
    int op;

    do {
        printf("gols do inter: ");
        scanf("%d", &golsi);
        printf("gols do gremio: ");
        scanf("%d", &golsg);

        total++;

        if (golsi>golsg) {
            printf("inter venceu\n");
            vi++;
        } else if (golsg>golsi) {
            printf("gremio venceu\n");
            vg++;
        } else {
            printf("empate\n");
            emp++;
        }

        printf("novo grenal(1.sim 2.nao)?");
        scanf("%d", &op);

    } while (op==1);
    printf("\n estatisticas: \n");
    printf("%d grenais\n", total);
    printf("inter: %d\n", vi);
    printf("gremio: %d\n", vg);
    printf("empates: %d\n", emp);

    if (vi>vg) {
        printf("inter venceu mais vezes\n");
    } else if (vg>vi) {
        printf("gremio venceu mais vezes\n");
    } else {
        printf("nao houve vencedor\n");
    }

    system("pause");
    return 0;
}