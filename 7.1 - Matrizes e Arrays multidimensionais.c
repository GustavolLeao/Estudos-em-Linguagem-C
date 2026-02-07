#include <stdio.h>

main () {

    int mat[3] [3];
    int l, c;

    for (l = 0; l < 3; l++) {
        printf("Digite os elementos da linha %d\n", l);
        for (c = 0; c < 3; c++) {
            printf("Digite o elemento da coluna %d: ", c);
            scanf("%d", &mat[l] [c]);
            getchar();
        }
        printf("\n");
    }

    printf("Conteudo da Matriz:\n");

    for (l = 0; l < 3; l++) {

        for (c = 0; c < 3; c++) {
            printf("%d  ", mat[l] [c]);
        } 
        printf("\n");

    }

}