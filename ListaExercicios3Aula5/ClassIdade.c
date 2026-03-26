#include <stdio.h>
#include <stdlib.h>

int main() {
    int idade;

    //entrada
    printf("digite a idade do nadador: ");
    scanf("%d", &idade);

    //resultado
    if (idade>=5&&idade<=7) {
        printf("categoria: infantil A\n");
    }else if(idade>=8&&idade<=10) {
        printf("categoria: infantil B\n");
    }else if(idade>=11&&idade<=13) {
        printf("categoria: juvenil A\n");
    }else if(idade>=14&&idade<=17) {
        printf("categoria: juvenil B\n");
    }else if (idade>=18) {
        printf("categoria: adulto\n");
    }else{
        printf("sem categoria (idade insuficiente).\n");
    }

    system("pause");
    return 0;
}