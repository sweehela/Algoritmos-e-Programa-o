/*Ler um vetor de até 10 elementos. A leitura deverá ser executada até que o vetor fique totalmente
preenchido ou seja informado um valor negativo ou zero. Calcular e imprimir a soma dos valores maiores
que 5 existentes no vetor.*/
#include <stdio.h>

int main() {
    int vetor[10], i=0, valor, soma=0;

    while(i<10) {
        printf("digite um valor positivo: ");
        scanf("%d", &valor);

        if(valor<=0)
        break;

        vetor[i]=valor;

        if(valor>5) {
            soma+=valor;
        }

        i++;
    }

    printf("soma dos valores maiores que 5: %d\n", soma);

    getchar();
    getchar();
    return 0;
}
