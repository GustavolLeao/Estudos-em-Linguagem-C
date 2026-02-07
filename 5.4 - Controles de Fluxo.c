#include <stdio.h>

main() {

    int i;

    for (i = 0; i <= 10; i++) {

        printf("%d ", i);

        if (i == 5) {
            break;
        }

    }

    printf("\n");

    for (i = 0; i <= 10; i++) {

        // Se a condição do "continue" for atendida
        // O laço irá ir para a próxima iteração. 
        if (i % 2 != 0) { 
            continue;
        }
        
        printf("%d ", i);
    }

}