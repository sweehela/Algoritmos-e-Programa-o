#include <stdio.h>
#include <stdlib.h>

int main() {
    float nota;
    
    //entrada
    printf("digite a nota do aluno: ");
    scanf("%f", &nota);

    //resultado
    if (nota<0||nota>10) {
        printf("nota invalida, digite uma nota entre 0 e 10\n");
    }else if(nota<=5.0){
        printf("conceito: D\n");
    }else if(nota<=7.0){
        printf("conceito: C\n");
    }else if(nota<=9.0){
        printf("conceito: B\n");
    }else{
        printf("conceito: A\n");
    }

    system ("pause");
    return 0;
}