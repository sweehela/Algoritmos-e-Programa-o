#include <stdio.h>
#include <stdlib.h>

int main() {
    float n1, n2, m;
    int op;
    int ap = 0, rep = 0, ex = 0;
    int total = 0;

    do {
        printf("digite a primeira nota: ");
        scanf("%f", &n1);
        printf("digite a segunda nota: ");
        scanf("%f", &n2);

        m = (n1 + n2) / 2;
        printf("media final = %.2f\n", m);

        if (m >= 7) {
            printf("aluno aprovado.\n");
            ap++;
        } else if (m >= 4) {
            printf("aluno em exame.\n");
            ex++;
        } else {
            printf("aluno reprovado.\n");
            rep++;
        }

        total++;

        do {
            printf("calcular a media de outro aluno? (1.sim 2.nao): ");
            scanf("%d", &op);
        } while (op != 1 && op != 2);

    } while (op == 1);

    printf("\n___ relatorio final ___\n");
    printf("total de alunos: %d\n", total);
    printf("aprovados: %d (%.2f%%)\n", ap, (ap * 100.0) / total);
    printf("exame: %d (%.2f%%)\n", ex, (ex * 100.0) / total);
    printf("reprovados: %d (%.2f%%)\n", rep, (rep * 100.0) / total);

    system("pause");
    return 0;
}