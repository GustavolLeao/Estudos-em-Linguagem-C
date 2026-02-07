#include <stdio.h>
#include <string.h>

#define N 50

main () {

    char string[N] = " ";
    int i;

    printf("Digite um texto: ");
    scanf("%49[^\n]", string);
    getchar();

    printf("Texto digitado: %s\n", string);

    // Informa o tamanho da String.
    i = strlen(string);
    printf("Tamanho do texto digitado: %d\n", i);

    for (i = 0; i < strlen(string); i++) {
        printf("%c", string[i]);

    }

}