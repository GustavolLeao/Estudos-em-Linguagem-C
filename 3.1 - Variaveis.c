#include <stdio.h>

// Ao declarar uma variável é fundamental declarar um valor conhecido, pois, 
// somente a atribuição de uma variável sem nenhum valor gera conteudos imprevisiveis. 

#define texto "Hello World!, digite as suas informacoes\n" 

main () 
{
    int idade = 0;
    float altura = 0.00;
    char nome[50] = "";

    printf("%s\n", texto);
    
    printf("Digite o seu nome: ");
    scanf("%s", &nome);
    printf("Digite a sua idade: ");
    scanf("%d", &idade);
    printf("Digite a sua altura: ");
    scanf("%f", &altura);

    printf("\nInformacoes digitadas:\n");

    printf("Nome: %s\n", nome);
    printf("Idade: %d\n", idade);
    printf("Altura: %.2f", altura);

}