#include <stdio.h>
#include <string.h>

// Structs são tipos de dados compostos bastantes utilizados.

struct pessoa_dados {

    char nome[50];
    int idade;
    float peso;

}; // Se atentar ao uso dos dois pontos (;) ao final das chaves. 

// Renomeio o tipo de dados para apenas "pessoa" com o comando typedef.
typedef struct pessoa_dados pessoa;

main () {

    // Criando e inicializando.
    pessoa dados = {"Gustavo", 18, 62};

    printf("Dados pessoais registrados:\n");
    printf("Nome: %s\n", dados.nome);
    printf("Idade: %d anos\n", dados.idade);
    printf("Peso: %.2f kg\n", dados.peso);

    // Atribuindo valores aos campos.
    strcpy(dados.nome, "Henrique");
    dados.idade = 6;
    dados.peso = 10;

    printf("\nDados pessoais alterados:\n");
    printf("Nome: %s\n", dados.nome);
    printf("Idade: %d anos\n", dados.idade);
    printf("Peso: %.2f kg\n", dados.peso);

    // Atribuindo valores digitados pelo teclado.
    printf("\nDigite seus dados pessoais.\n");
    printf("Nome: ");
    scanf("%49[^\n]", &dados.nome);
    printf("Idade: ");
    scanf("%d", &dados.idade);
    printf("Peso: ");
    scanf("%f", &dados.peso);

    // Exibindo os dados do usuário.
    printf("\nDados pessoais inseridos.\n");
    printf("Nome: %s\n", dados.nome);
    printf("Idade: %d anos\n", dados.idade);
    printf("Peso: %.2f\n", dados.peso);

}
