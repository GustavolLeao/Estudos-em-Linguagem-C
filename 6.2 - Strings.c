#include <stdio.h>

main () {

    // Reservo a quantidade de caracteres desejadas +1
    // para armazenar no final do vetor o (/0), que tem como 
    // finalidade marcar o fim da minha string, evitando que 
    // a máquina exiba lixos de memória do computador caso 
    // não encontre ele. 
    char string[21]; 

    printf("Digite seu nome no SCANF GERAL: ");
    

    // scanf("%20s", string): Limita os caracteres,
    // entretanto, não reconhece os espaços.

    // O "%s" não limita a quantidade dos caracteres,
    // ou seja, os dados inseridos podem extrapolar 
    // a delimitação da memória, ocasionando resultados 
    // inesperados.
    scanf("%s", string);
    printf("Seja bem vindo(a)! %s\n", string);

    // Limpa o buffer de entrada consumindo o "\n" deixado 
    // pelo scanf anterior, que pode causar erro ou 
    // comportamento inesperado na próxima leitura.
    getchar(); 

    printf("Digite seu nome no SCANF APRIMORADO: ");
    
    // Nesse formato o scanf limita a quantidade de letras,
    // reconhece os espaços inseridos pelo teclado e para
    // ao ler uma quebra de linha (\n).
    scanf("%20[^\n]", string); 
    printf("Seja bem vindo(a)! %s\n", string);

}