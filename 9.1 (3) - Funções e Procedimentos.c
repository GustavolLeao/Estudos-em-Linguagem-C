#include <stdio.h>

int impressao(int matriz[] [3], int N) {

    int l, c;

    for (l = 0; l < N; l++) {
        for (c = 0; c < 3; c++) {

            printf("%d  ", matriz[l] [c]);

        } 
        printf("\n");
    }
} 

main () {

    int mat[3] [3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};

    printf("Numeros da Matriz:\n");
    impressao(mat, 3);

}