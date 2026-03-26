#include <stdio.h>
#include <stdlib.h>

int main() {
    int num;

    //entrada
    printf("digite um numero inteiro: ");
    scanf("%d", &num);

    //par ou impar
    if(num%2==0){
        printf("o numero e par.\n");
    }else{
        printf("o numero e impar.\n");
    }

    //positivo, negativo ou zero
    if(num>0) {
        printf("o numero e positivo\n");
    }else if (num <0) {
        printf("o numero e negativo\n");
    }else{
        printf("o numero e zero\n");
    }

    system ("pause");
    return 0;
}
