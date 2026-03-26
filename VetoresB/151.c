/*Ler 2 vetores, R de 5 elementos e S de 10 elementos. Gere um vetor X que possua os elementos
comuns a R e a S. Considere que no mesmo vetor não haverá números repetidos. Escrever o vetor X.*/
#include <stdio.h>
#include <stdlib.h>

int main() {
    int r[5], s[10], x[5];
    int i, j, k = 0;

    printf("Digite 5 elementos para o vetor r:\n");
    for (i = 0; i < 5; i++) {
        scanf("%d", &r[i]);
    }

    printf("Digite 10 elementos para o vetor s:\n");
    for (i = 0; i < 10; i++) {
        scanf("%d", &s[i]);
    }

    for (i = 0; i < 5; i++) {
        for (j = 0; j < 10; j++) {
            if (r[i] == s[j]) {
                x[k] = r[i];
                k++;
                break;
            }
        }
    }

    printf("Elementos comuns (vetor x):\n");
    for (i = 0; i < k; i++) {
        printf("%d ", x[i]);
    }
    if (k == 0) {
        printf("Nenhum elemento em comum.");
    }
    printf("\n");

    system("pause");
    return 0;
}
