#include <stdio.h>
#include <stdlib.h>

int main() {
    int total, brancos, nulos, validos;
    float percbrancos, percnulos, percvalidos;

    //dados
    printf("digite o numero total de eleitores: ");
    scanf("%d", &total);
    printf("digite o numero de votos brancos: ");
    scanf("%d", &brancos);
    printf("digite o numero de votos nulos: ");
    scanf("%d", &nulos);
    printf("digite o numero de votos validos: ");
    scanf("%d", &validos);

    //obs
    if (brancos+nulos+validos>total) {
        printf("erro: a soma dos votos é maior que o total de eleitores.\n");
        return 1;
    }

    //calculo
    percbrancos=(brancos*100.0)/total;
    percnulos=(nulos*100.0)/total;
    percvalidos=(validos*100.0)/total;

    //resultado
    printf("\npercentual de votos brancos: %.2f%%\n", percbrancos);
    printf("percentual de votos nulos: %.2f%%\n", percnulos);
    printf("percentual de votos validos: %.2f%%\n", percvalidos);

    system ("pause");
    return 0;

}