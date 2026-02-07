#include <stdio.h>

main () {

    int v[5];
    int i;

    for (i = 0; i < 5; i++) {
        printf("Digite o valor da posicao %d: ", i);
        scanf("%d", &v[i]);
    }

    printf("\nDados inseridos\n");

    for (i = 0; i < 5; i++) {
        printf("%d ", v[i]);
    }

}