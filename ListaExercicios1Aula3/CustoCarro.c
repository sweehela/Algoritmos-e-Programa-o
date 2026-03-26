#include <stdio.h>
#include <stdlib.h>

int main(){
    float custofab, custofin, percdistribuidor, percimpostos;
    float valordistribuidor, valorimpostos;

    //percentuais fixos
    percdistribuidor=0.28;
    percimpostos=0.45;

    //entrada
    printf("digite o custo de fabrica do carro: R$");
    scanf("%f", &custofab);

    //calculo
    valordistribuidor=custofab*percdistribuidor;
    valorimpostos=custofab*percimpostos;
    custofin=custofab+valordistribuidor+valorimpostos;

    //saida, resultado
    printf("\ncusto ao consumidor: R$%.2f\n", custofin);

    system ("pause");
    return 0;
}