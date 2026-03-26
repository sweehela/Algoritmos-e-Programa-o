/*Ler um vetor de até 10 elementos. A leitura deverá ser executada até que o vetor fique totalmente
preenchido ou seja informado um valor negativo ou zero. Ler 2 valores que representam 2
posições(índices) no vetor (aceitar apenas índices válidos) , escrever o número de valores maiores que 4
existentes entre (inclusive) as posições informadas (considere que a primeira pode ser maior que a
segunda e vice-versa).*/
#include <stdio.h>

int main() {
    int vetor[10], i=0, valor, inicio, fim, count=0;

    while(i<10) {
        printf("digite um valor positivo: ");
        scanf("%d", &valor);
        if(valor<=0)
        break;

        vetor[i]=valor;
        i++;
    }

    int tamanho=i; 

    do {
        printf("digite o primeiro indice(0 a %d): ", tamanho-1);
        scanf("%d", &inicio);
    } while(inicio<0||inicio>=tamanho);

    do {
        printf("digite o segundo indice(0 a %d): ", tamanho-1);
        scanf("%d", &fim);
    } while(fim<0||fim>=tamanho);

    int menor=(inicio<fim)?inicio:fim;
    int maior=(inicio>fim)?inicio:fim;

    for(i=menor; i<=maior; i++) {
        if(vetor[i]>4)
        count++;
    }

    printf("quantidade de valores > 4 entre os indices %d e %d: %d\n", menor, maior, count);

    system("pause");
    return 0;
}