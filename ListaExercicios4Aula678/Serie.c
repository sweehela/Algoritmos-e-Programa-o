#include <stdio.h>
#include <stdlib.h>

int main() {
    double S=0.0;
    int i;

    for (i=1; i<=100; i++) {
        S+=1.0/i;
    }

    printf("o valor da serie e: %.10lf\n", S);

    system("pause");
    return 0;
}