/* Ler um vetor Z de 10 elementos. Crie um vetor W, com todos os elementos de Z (na ordem
inversa).Escrever o vetor W.*/
#include <stdio.h>
#include <stdlib.h>

int main() {
    int z[10], w[10];
    int i;

    printf("digite 10 numeros para o vetor z:\n");
    for (i=0; i<10; i++) {
        printf("z[%d]: ", i);
        scanf("%d", &z[i]);
    }
    for (i=0; i<10; i++) {
        w[i]=z[9-i];
    }
    printf("\nvetor w:\n");
    for (i=0; i<10; i++) {
        printf("w[%d]=%d\n", i, w[i]);
    }
    system("pause");
    return 0;
}