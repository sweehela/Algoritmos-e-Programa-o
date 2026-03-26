#include <stdio.h>
#include <stdlib.h>

int main() {
    unsigned long long termo=1;
    int i;

    printf("30 primeiros termos da seria 1, 3, 9, 27, ...\n");

    for (i=1; i<=30; i++) {
        printf("%llu ", termo);
        termo*=3;
    }

    printf("\n");

    system("pause");
    return 0;
}