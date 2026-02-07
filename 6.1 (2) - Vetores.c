#include <stdio.h>

main () {

    int v[5] = {25, 50, 75, 100, 125};
    int soma = 0;
    int i;

    for (i = 0; i < 5; i++) {

        soma += v[i];

    }

    printf("Resultado: %d", soma);

}