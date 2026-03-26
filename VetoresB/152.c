/*Ler um vetor R de 5 elementos contendo o gabarito da LOTO. A seguir ler um vetor A de 10
elementos contendo uma aposta. A seguir imprima quantos pontos fez o apostador.*/
#include <stdio.h>
#include <stdlib.h>

int main() {
    int r[5], a[10];
    int i, j, p=0;

    printf("digire os 5 numeros do gabarito da LOTO:\n"); //leitura do gabarito da LOTO
    for(i=0; i<5; i++) {
        scanf("%d", &r[i]);
    }

    printf("digite os 10 numeros da aposta:\n"); //leitura da aposta do jogador
    for(i=0; i<10; i++) {
        scanf("%d", &a[i]);
    }

    for(i=0; i<5; i++) { //comparação entre a aposta e o gabarito
        for(j=0; j<10; j++) {
            if(r[i]==a[j]) {
                p++;
                break; //evita contar o mesmo numero mais de uma vez
            }
        }
    }

    printf("o apostador fez %d pontos(s).\n", p); //exibicao dos pontos

    system("pause");
    return 0;
}