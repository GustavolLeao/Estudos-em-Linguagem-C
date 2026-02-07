#include <stdio.h>

// argc conta os argumentos,
// argv guarda os argumentos em um vetor.
int main (int argc, char *argv[]) {

    int i;

    if (argc > 1) {

        printf("Foram inseridos %d argumentos.", argc);

        for (i = 0; i < argc; i++) {
            printf("%s\n", argv[i]);
        }
    }
    else {
        printf("Nao foram inseridos argumentos.");
    }
}