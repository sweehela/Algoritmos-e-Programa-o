#include <stdio.h>
#include <stdlib.h>

int main() {
    int cont=1;

    do {
        printf("%d\n", cont);
        cont++;
    } while (cont<=10);

    system("pause");
    return 0;
}