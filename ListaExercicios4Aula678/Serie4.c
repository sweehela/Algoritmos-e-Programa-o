#include <stdio.h>
#include <stdlib.h>

int main() {
    int num=1;
    int den;
    float termo, soma=0.0;

    for (den=1; den<=50; den++) {
        termo=(float)num/(float)den;
        soma+=termo;
        printf("termo %d: %d/%d = %.6f\n", den, num, den, termo);
        num+=2;
    }

    printf("soma da serie: %.6f\n", soma);

    system("pause");
    return 0;
}