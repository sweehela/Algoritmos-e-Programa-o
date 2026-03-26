#include <stdio.h>
#include <stdlib.h>

int main() {
    float n1, n2, m;
    int op;

    do {
        do {
            printf("digite a primeira nota (0 a 10): ");
            scanf("%f", &n1);
            if (n1<0||n1>10) {
                printf("nota invalida\n");
            }
        } while (n1<0||n1>10);

        do {
            printf("digite a segunda nota (o a 10): ");
            scanf("%f", &n2);
            if (n2<0||n2>10) {
                printf("nota invalida\n");
            }
        } while (n2<0||n2>10);

        m=(n1+n2)/2;
        printf("media = %.2f\n", m);

        do {
            printf("novo calculo (1.sim 2.nao)?");
            scanf("%d", &op);

        } while (op!=1&&op!=2);
    } while (op==1);
    
    system("pause");
    return 0;
}
