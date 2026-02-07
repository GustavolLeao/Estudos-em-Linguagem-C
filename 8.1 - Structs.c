#include <stdio.h>
#include <string.h>

#define TAM 3

struct dados_pessoais {

    char nome[50];
    int idade;
    float peso;

};

typedef struct dados_pessoais dados;

main () {

    dados lista[TAM];
    int i;

    for (i = 0; i < TAM; i++) {

        printf("Digite seus dados pessoais:\n");
        printf("Nome: ");
        scanf("%50[^\n]", &lista[i].nome);
        printf("Idade: ");
        scanf("%d", &lista[i].idade);
        printf("Peso: ");
        scanf("%f", &lista[i].peso);
        getchar();
        printf("\n");
    }

    system("cls");
    
    for (i = 0; i < TAM; i++) {

        printf("-----.-+ Indice %d +-.-----\n", i);
        printf("Nome: %s\n", lista[i].nome);
        printf("Idade: %d\n", lista[i].idade);
        printf("Peso: %.2f\n", lista[i].peso);

    }
    printf("-----.-+ -------- +-.-----\n", i);
}