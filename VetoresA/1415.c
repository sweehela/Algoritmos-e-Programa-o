/*Ler um vetor U de 10 elementos. Troque a seguir o 1o. elemento com o último, o 2o. com o
penúltimo, etc. até o 5o. com o 6o. e escreva o vetor U assim modificado.*/
#include <stdio.h>
#include <stdlib.h>

int main() {
    int u[10];
    int i, temp;

    printf("digite 10 elementos para o vetor u:\n");
    for (i=0; i<10; i++) {
        scanf("%d", &u[i]);
    }

    for (i=0; i<5; i++) {
        temp=u[i];
        u[i]=u[9-i];
        u[9-i]=temp;
    }

    printf("vator u invertido:\n");
    for (i=0; i<10; i++) {
        printf("%d ", u[i]);
    }
    printf("\n");

    system("pause");
    return 0;
}