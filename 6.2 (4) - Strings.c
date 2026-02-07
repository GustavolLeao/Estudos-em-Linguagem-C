#include <stdio.h>
#include <string.h>

#define N 50

main () {

    char texte[N] = "/exit";
    char senha[N];
    int ok;

    printf("Digite um texto: ");

    // fgets(senha, 50, stdin);
    scanf("%49[^\n]", senha);

    // Verifica se os dois textos são iguais.
    ok = strcmp(texte, senha);

    if (ok == 0) 
        printf("Textos iguais");
    else 
        printf("Textos diferentes");

}