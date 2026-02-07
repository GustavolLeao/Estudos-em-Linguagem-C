#include <stdio.h>
#include <string.h>

#define N 50

// Concatenamento de strings.
main () {

    char s1[N] = "Hello";
    char s2[N] = " World";

    printf("Antes do STRCAT:\n");
    printf("String 1: %s\n", s1);
    printf("String 2: %s\n", s2);
    
    // s1 é concatenado mais s2.
    strcat(s1, s2);
    
    printf("\nDepois do STRCAT:\n");
    printf("String 1: %s\n", s1);
    printf("String 2: %s", s2);
    
}