#include <stdio.h>

// Biblioteca para usar o strcpy.
#include <string.h> 

#define N 20 

main () {

    char origem[N] = "Hello World";
    char destino[N];

    printf("Antes do STRCPY:\n");
    printf("Origem: %s\n", origem);
    printf("Destino: %s\n", destino);

    // Usado para alterar conteúdo de string.
    // destino recebe o conteúdo de origem.
    strcpy(destino, origem);

    printf("\nDepois do STRCPY:\n");
    printf("Origem: %s\n", origem);
    printf("Destino: %s\n", destino);

}