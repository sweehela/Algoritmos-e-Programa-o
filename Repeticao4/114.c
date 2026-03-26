#include <stdio.h>
#include <stdlib.h>

int main() {
    int alunos;
    float n, soma=0.0, m;

    printf("digite o numero de alunos: ");
    scanf("%d", &alunos);

    if (alunos<=0) {
        printf("numero invalido de alunos.\n");
        return 1;
    }

    for (int i=1; i<=alunos; i++) {
        do {
            printf("digite a nota do aluno %d: ", i);
            scanf("%f", &n);
            if (n<0||n>10) {
                printf("nota invalida, digite um valor entre 0 e 10.\n");
            }
        } while (n<0||n>10);

        soma+=n;
    }

    m=soma/alunos;
    printf("a media aritmetica das notas e: %.2f\n", m);

    system("pause");
    return 0;

}