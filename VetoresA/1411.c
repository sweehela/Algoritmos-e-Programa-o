/*Ler um vetor que contenha as notas de uma turma de 10 alunos. Calcular a média da turma e contar
quantos alunos obtiveram nota acima da média. Escrever a média e o resultado da contagem.
*/
#include <stdio.h>
#include <stdlib.h>

int main() {
    float notas[10];
    float soma=0, media;
    int i, acima=0;

    printf("digite as notas dos 10 alunos:\n");
    for (i=0; i<10; i++) {
        printf("nota do aluno %d: ", i+1);
        scanf("%f", &notas[i]);
        soma+=notas[i];
    }

    media=soma/10.0;

    for (i=0; i<10; i++) {
        if (notas[i]>media) {
            acima++;
        }
    }

    printf("\nmedia da turma: %.2f\n", media);
    printf("numero de alunos com nota acima da media: %d\n", acima);

    system("pause");
    return 0;
}