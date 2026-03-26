#include <stdio.h>
#include <stdlib.h>

int main() {
    int num, i;

    do {
        printf("digite um numero entre 1 e 10: ");
        scanf("%d", &num);
    } while (num<1||num>10);

    printf("tabuada do %d (de 10 a 1): \n", num);
    for (i=10; i>=1; i--) {
        printf("%d x %d = %d\n", num, i, num*i);
    }

    system("pause");
    return 0;
}