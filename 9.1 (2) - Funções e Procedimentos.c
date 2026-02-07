#include <stdio.h>

void impresao1(int matriz[], int N) {
    int i;

    for (i = 0; i < N; i++) {

        printf("%d ", matriz[i]);

    }
    printf("\n");
}

void impresao2(int matriz[5]) {
    int i;

    for (i = 0; i < 5; i++) {

        printf("%d ", matriz[i]);

    }
    printf("\n");
}

void impresao3(int *matriz, int N) {
    int i;

    for (i = 0; i < N; i++) {

        printf("%d ", matriz[i]);

    }
    printf("\n");
}

main () {

    int mat[5] = {1, 2, 3, 4, 5};

    printf("Primeira impressao:\n");
    impresao1(mat, 5);
    printf("Segunda impressao:\n");
    impresao2(mat);
    printf("Terceira impressao:\n");
    impresao3(mat, 5);

}